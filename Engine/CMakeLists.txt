
project(EngineLib CXX)

file(GLOB_RECURSE ENGINE_SOURCES
    Core/*.cpp
    Rendering/*.cpp
    ECS/*.cpp
    Scripting/*.cpp
)

add_library(EngineLib ${ENGINE_SOURCES})

target_include_directories(EngineLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(EngineLib
    PUBLIC
        glfw
        OpenGL::GL
)
