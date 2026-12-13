#include "periplus/core/version.hpp"

namespace periplus
{

std::string_view version() noexcept
{
    return PERIPLUS_VERSION;
}

} // namespace periplus
