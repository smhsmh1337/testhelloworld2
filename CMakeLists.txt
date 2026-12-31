cmake_minimum_required(VERSION 3.21)
project(HelloWorld VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(BUILD_TESTS OFF CACHE BOOL "" FORCE)

include(FetchContent)
FetchContent_Declare(
    CommonLibSSE
    GIT_REPOSITORY https://github.com/CharmedBaryon/CommonLibSSE-NG.git
    GIT_TAG v3.7.0
)
FetchContent_MakeAvailable(CommonLibSSE)

add_library(HelloWorld SHARED main.cpp)
target_link_libraries(HelloWorld PRIVATE CommonLibSSE::CommonLibSSE)
