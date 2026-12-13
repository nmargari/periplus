#pragma once

#include <string_view>

namespace periplus
{

// Framework version, taken from the top-level CMake project() version.
std::string_view version() noexcept;

} // namespace periplus