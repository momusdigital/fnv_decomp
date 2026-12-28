{
  description = "FNV64 — Fallout: New Vegas x86 reference decompilation and the native x64 port";

  inputs = {
    nixpkgs.url = "github:NixOS/nixpkgs/nixos-unstable";
    flake-utils.url = "github:numtide/flake-utils";
  };

  outputs = {
    self,
    nixpkgs,
    flake-utils,
  }:
    flake-utils.lib.eachDefaultSystem (system: let
      pkgs = nixpkgs.legacyPackages.${system};

      # The i686 reference toolchain. pkgsi686Linux supplies the cross tools; the shell reproduces what
      # linux/shell.sh sets so `linux/build.sh` runs without the wrapper.
      i686 = pkgs.pkgsi686Linux;

      i686Env = ''
        export SYS_INCLUDE=$(echo | ${i686.gcc}/bin/gcc -E -v - 2>&1 | ${pkgs.gnused}/bin/sed -n "s|^ \(/nix/store/[^ ]*glibc[^ ]*/include\)$|\1|p" | ${pkgs.coreutils}/bin/head -1)
        export CXX_INCLUDE=$(echo | ${i686.gcc}/bin/g++ -E -v -x c++ - 2>&1 | ${pkgs.gnused}/bin/sed -n "s|^ \(/nix/store/.*/include/c++/[0-9.]*\)/*$|\1|p" | ${pkgs.coreutils}/bin/head -1)
        export CC=${i686.clang}/bin/clang++
        unset CXX
        export LINK_CC=${i686.gcc}/bin/g++
        export PATH=${i686.clang}/bin:${i686.gcc}/bin:$PATH
      '';

      # Portable unit coverage: configure the x64 project, then compile and run the parts of it that do not need
      # windows.h. Anything added to tests/ that does need it is not included here on purpose.
      portableTests = pkgs.stdenv.mkDerivation {
        pname = "fnv64-portable-tests";
        version = "0-unstable";
        src = ./.;
        nativeBuildInputs = [pkgs.cmake pkgs.gcc pkgs.gnumake];
        dontConfigure = true;
        dontFixup = true;

        buildPhase = ''
          runHook preBuild
          mkdir -p build
          ${pkgs.cmake}/bin/cmake -S x64-port -B build \
            -DFNV64_BUILD_TESTS=ON \
            -DZLIB_ROOT="$PWD/third_party/zlib-1.2.1"
          ${pkgs.gcc}/bin/g++ -std=c++17 -Wall -Wextra -Wpedantic -Werror \
            -I x64-port/src -I x64-port/tests -I build/generated \
            x64-port/src/patch_config.cpp x64-port/tests/test_patch_config.cpp x64-port/tests/test_main.cpp \
            -o build/fnv64_portable_tests

          # The default (no flag) is patch-free; a selection reaches the generated header.
          printf 'MEMORY\nPHYSICS_JOLT\n' > "$TMPDIR/selected.cfg"
          ${pkgs.cmake}/bin/cmake -S x64-port -B build-selected \
            -DFNV64_BUILD_TESTS=ON -DFNV64_PATCHES=ON \
            -DFNV64_PATCHES_FILE="$TMPDIR/selected.cfg" \
            -DZLIB_ROOT="$PWD/third_party/zlib-1.2.1"
          grep -q 'X(MEMORY, "A")' build-selected/generated/patch_config.h
          grep -q 'X(PHYSICS_JOLT, "C")' build-selected/generated/patch_config.h
          if grep -q 'X(MEMORY' build/generated/patch_config.h; then
            echo "patches.cfg is not empty but the OFF build picked patches up" >&2
            exit 1
          fi
          runHook postBuild
        '';

        installPhase = ''
          runHook preInstall
          install -Dm755 build/fnv64_portable_tests "$out/bin/fnv64_portable_tests"
          runHook postInstall
        '';

        doCheck = true;
        checkPhase = ''
          runHook preCheck
          ./build/fnv64_portable_tests
          runHook postCheck
        '';
      };

      # The i686 compatibility layer contract (linux/tests/smoke.cpp), built and run with the pinned toolchain.
      referenceSmoke = i686.stdenv.mkDerivation {
        pname = "fnv64-reference-smoke";
        version = "0-unstable";
        src = ./.;
        nativeBuildInputs = [i686.clang i686.gcc i686.binutils pkgs.python3];

        buildPhase = ''
          runHook preBuild
          cp -a . "$TMPDIR/src"
          chmod -R u+w "$TMPDIR/src"
          cd "$TMPDIR/src"
          ${i686Env}
          ./linux/gen.sh >/dev/null
          ./linux/build.sh shim
          ./linux/build.sh smoke
          runHook postBuild
        '';

        installPhase = ''
          runHook preInstall
          mkdir -p "$out/bin"
          install -Dm755 "$TMPDIR/src/linux/out/smoke" "$out/bin/fnv64_reference_smoke"
          cp -a "$TMPDIR/src/linux/out/libfnv_win32.a" "$out/"
          runHook postInstall
        '';
      };

      # The reference survey: which units the i686 toolchain cannot compile yet. Informational, so not a check.
      referenceSurvey = i686.stdenv.mkDerivation {
        pname = "fnv64-reference-survey";
        version = "0-unstable";
        src = ./.;
        nativeBuildInputs = [i686.clang i686.gcc i686.binutils pkgs.python3 pkgs.jq];
        buildPhase = ''
          runHook preBuild
          cp -a . "$TMPDIR/src"
          chmod -R u+w "$TMPDIR/src"
          cd "$TMPDIR/src"
          ${i686Env}
          ./linux/gen.sh >/dev/null
          ./linux/survey.sh
          runHook postBuild
        '';
        installPhase = ''
          runHook preInstall
          mkdir -p "$out"
          cp -a "$TMPDIR/src/linux/out/survey" "$out/" || true
          runHook postInstall
        '';
      };
    in {
      formatter = pkgs.alejandra;

      # Host toolchain for x64-port: the CMake/MSVC-first build does not compile here, but everything the
      # readers, tests and patch flags need does.
      devShells.default = pkgs.mkShell {
        packages = with pkgs; [
          cmake
          ninja
          gcc
          clang
          clang-tools
          llvm
          ccache
          gdb
          lldb
          valgrind
          strace
          ltrace
          hyperfine
          python3
          jq
          git
          git-lfs
          ripgrep
          fd
          shellcheck
          shfmt
          pre-commit
          alejandra
          markdownlint-cli2
          editorconfig-checker
          nixpkgs-fmt
        ];
        # Keep the CMake cache out of the source tree.
        shellHook = ''
          export FNV64_BUILD_DIR="''${FNV64_BUILD_DIR:-$PWD/x64-port/build}"
        '';
      };

      # The native i386 reference build (linux/README.md). Same environment as linux/shell.sh.
      devShells.i686 = i686.mkShell {
        packages = [i686.clang i686.gcc i686.binutils i686.glibc.dev pkgs.python3 pkgs.jq pkgs.git];
        shellHook = i686Env;
      };

      packages =
        {
          inherit portableTests;
          default = portableTests;
        }
        // nixpkgs.lib.optionalAttrs (system == "x86_64-linux") {
          inherit referenceSmoke referenceSurvey;
        };

      checks =
        {
          inherit portableTests;
        }
        // nixpkgs.lib.optionalAttrs (system == "x86_64-linux") {
          inherit referenceSmoke;
        };

      apps =
        {
          portable-tests = {
            type = "app";
            program = "${portableTests}/bin/fnv64_portable_tests";
            meta.description = "Run the x64 port's host-portable unit tests";
          };
        }
        // nixpkgs.lib.optionalAttrs (system == "x86_64-linux") {
          reference-smoke = {
            type = "app";
            program = "${pkgs.writeShellScript "fnv64-reference-smoke" ''
              set -eu
              d=$PWD
              while { [ ! -x "$d/linux/build.sh" ] || [ ! -f "$d/build/units.json" ]; } && [ "$d" != "/" ]; do
                d=$(dirname "$d")
              done
              cd "$d"
              ./linux/shell.sh ./linux/gen.sh >/dev/null
              exec ./linux/shell.sh ./linux/build.sh smoke
            ''}";
            meta.description = "Build and run the i686 Win32 compatibility smoke test";
          };
        };
    });
}
