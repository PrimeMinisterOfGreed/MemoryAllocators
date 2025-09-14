cmake_minimum_required(VERSION 3.25)
project(MemoryAllocators C CXX)
file(GLOB_RECURSE SRC_FILES ./src/*.c ./src/*.cpp) 
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(memallocators STATIC ${SRC_FILES})
target_include_directories(memallocators PUBLIC ./include)

if(ENABLE_UNIT_TEST)
    add_subdirectory(test)
endif()