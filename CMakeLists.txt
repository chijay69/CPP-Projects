cmake_minimum_required(VERSION 3.20)

project(CPPProjects LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(app
    main.cpp
    solution.cpp
    link.cpp
    sortedlinkedlist.cpp
    priorityQueue.cpp
)
# target_include_directories(app PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})