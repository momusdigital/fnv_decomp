// The streams of the C++ library that the game uses, and an exception whose table only a use emits.
#include <fstream>
#include <sstream>

template class std::basic_ifstream<char>;
template class std::basic_ofstream<char>;
template class std::basic_istringstream<char>;

void use_logic_error(const std::string &message) { throw std::logic_error(message); }
