add_library(periplus_code
    src/version.cpp)
add_library(periplus::core ALIAS periplus_core)

target_include_directories(periplus_core
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_compile_definitions(periplus_core 
    PRIVATE PERIPLUS_VERSION="${PROJECT_VERSION}")

target_link_libraries(periplus_core 
    PRIVATE periplus::warnings)
    