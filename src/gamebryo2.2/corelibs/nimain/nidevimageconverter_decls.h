// Private pixel-conversion helpers for nidevimageconverter.cpp.
#ifndef NIDEVIMAGECONVERTER_DECLS_H
#define NIDEVIMAGECONVERTER_DECLS_H

#include "../../../../include/NiMemObject.h"
struct NiPoint3StartupTable;
extern NiPoint3StartupTable gNiPoint3StartupSrc;
#define SOURCE_FORMAT_RGB reinterpret_cast<const NiPixelFormat&>(gNiPoint3StartupSrc)
extern const NiPixelFormat g_kRGB24Format;
extern const NiPixelFormat g_kRGBA32Format;
extern const NiPixelFormat kPAL8;
extern const NiPixelFormat kPALA8;
extern const NiPixelFormat kScreenshotPixelFormat_011aa2e8;
extern const NiPixelFormat kBGRA5551;
extern const NiPixelFormat kRGBA5551;
extern const NiPixelFormat kBUMP16;
extern const NiPixelFormat kBUMPLUMA32;
template <class T> class ImageConverterPointer
{
  public:
    T* m_pObject;
    ImageConverterPointer() throw() : m_pObject(0)
    {}
    operator T*() const throw()
    {
        return m_pObject;
    }
    T* operator->() const throw()
    {
        return m_pObject;
    }
    T& operator*() const throw()
    {
        return *m_pObject;
    }
    ImageConverterPointer& operator=(T*) throw();
    ~ImageConverterPointer() throw()
    {
        if (m_pObject && InterlockedDecrement((volatile long*)&m_pObject->m_uiRefCount) == 0)
            m_pObject->DeleteThis();
    }
};
extern "C" void* __cdecl fnv_zlib_memcpy(void*, const void*, unsigned);
typedef void(__cdecl* PixelConvertFunc)(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                        const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                        const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertRGBA16ToBGRA16(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiPalette_NiDevImageConverter_ConvertRGBA16ToBGRA16_Thunk(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPixelsTo16Bit(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                  const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                  const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertRGBToFormat(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertRGBAToPacked(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                 const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                 const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertRGBA32To24(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl Runtime_PackRgbaPixelsByFormat(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl UnpackPixels(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPixelsToBytes(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                  const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                  const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_Convert16NoAlphaToRGBA32(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertRgbToRgba(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                              const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                              const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPixelsToRgb(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPixelFormat(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPackedPixelsToRGBA(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                       const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                       const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertBUMPLUMA32To32(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertBUMPLUMA32To16(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                  const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                  const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertBUMP16To32(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertBUMP16To16(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl Convert4BitPalettedTo24Bit(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                        const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                        const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ExpandPalettedImage(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                 const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                 const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiPalette_ExpandFourBitPaletteIndices(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPaletteTo16Bit(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                   const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                   const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertPAL8To32(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl NiDevImageConverter_ConvertPALA8To16(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPal8ToRGB24(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertPalettizedToFormat(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                                       const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                                       const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl Object_ConvertBGRPixels(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
void __cdecl ConvertRgb24Pixels(unsigned, unsigned, unsigned, unsigned char*, const NiPalette*,
                          const NiDevImageConverter::PixelFormatBitLayout&, const unsigned char*,
                          const NiDevImageConverter::PixelFormatBitLayout&);
bool __cdecl NiIsPowerOf2(unsigned) throw();
#endif
