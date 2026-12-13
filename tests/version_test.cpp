#include "periplus/core/version.hpp"

#include <gtest/gtest.h>

TEST(VersionTest, MatchedProjectVersion)
{
    EXPECT_EQ(periplus::version(), PERIPLUS_EXPECTED_VERSION);
}
