file(GLOB_RECURSE ENGINE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_library(brick_engine STATIC ${ENGINE_SOURCES})

target_include_directories(brick_engine PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_link_libraries(brick_engine
    PRIVATE
        OpenGL::GL
        glfw
        imgui
        stb
    PUBLIC
        glad
        glm::glm
        spdlog::spdlog
        assimp
)

target_precompile_headers(brick_engine PUBLIC
    <iostream>
    <memory>
    <algorithm>
    <string>
    <vector>
    <unordered_map>
    <map>
    <csignal>
    <functional>
    <concepts>
    <fstream>
    <sstream>
    <list>
    <array>
)

target_compile_definitions(brick_engine PRIVATE
    BK_ASSET_DIR="${CMAKE_SOURCE_DIR}/engine/assets/"
)