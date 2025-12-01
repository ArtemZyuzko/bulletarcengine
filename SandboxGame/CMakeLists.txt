
project(SandboxGame CXX)

file(GLOB SANDBOX_SOURCES
    *.cpp
)

add_executable(SandboxGame ${SANDBOX_SOURCES})

target_link_libraries(SandboxGame PRIVATE EngineLib)
target_include_directories(SandboxGame PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../Engine)
