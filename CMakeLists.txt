cmake_minimum_required(VERSION 3.28)
project(Stacks___Queues)

set(CMAKE_CXX_STANDARD 17)

add_executable(Stacks___Queues main.cpp stack.cpp stack.h
        queue.cpp
        queue.h
        grid.cpp
        grid.h
        maxsize.h
)
