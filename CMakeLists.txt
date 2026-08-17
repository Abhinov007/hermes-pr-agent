cmake_minimum_required(VERSION 3.16)

project(PersonalPRAgent)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pr-agent
    src/main.cpp
    src/agent/PRAgent.cpp
    src/cli/CLI.cpp
)

target_include_directories(pr-agent
    PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)