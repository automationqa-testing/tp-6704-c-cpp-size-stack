cmake_minimum_required(VERSION 3.16)
project(tp6704_size_stack C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

add_library(firmware STATIC
    src/bits.c
    src/checksum.c
    src/clamp.c
    src/crc8.c
    src/debounce.c
    src/filter.c
    src/footprint.c
    src/gray_code.c
    src/motor.cpp
    src/pid.c
    src/ring_buffer.c
    src/scale.c
    src/stack_frames.c
    src/stats.cpp
)
target_include_directories(firmware PUBLIC include)
