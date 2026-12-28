// Exceptions of the C++ library: a constructor makes the compiler emit the tables of its class.
#include <typeinfo>

std::bad_cast::bad_cast(const char *message) : std::exception(message) {}
std::bad_typeid::bad_typeid(const char *message) : std::exception(message) {}
std::__non_rtti_object::__non_rtti_object(const char *message) : std::bad_typeid(message) {}
