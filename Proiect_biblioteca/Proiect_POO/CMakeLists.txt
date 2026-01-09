cmake_minimum_required(VERSION 3.21)
project(LibraryProject)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(LibraryProject
        src/main.cpp
        src/Publication.cpp
        src/Book.cpp
        src/Magazine.cpp
        src/Library.cpp
)
