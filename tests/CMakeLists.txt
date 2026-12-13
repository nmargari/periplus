add_executable(periplus_tests
    version_test.cpp)

target_compile_definitions(periplus_tests
    PRIVATE PERIPLUS_EXPECTED_VERSION="${PROJECT_VERSION}")

target_link_libraries(periplus_tests
    PRIVATE periplus::core periplus::warnings GTest::gtest_main)
    
include(GoogleTest)
gtest_discover_tests(periplus_tests)