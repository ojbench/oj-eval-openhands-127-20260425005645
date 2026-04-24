cmake_minimum_required(VERSION 3.10)
project(problem_127_card_master LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Optimize for performance
add_compile_options(-O2 -pipe -march=native)

add_executable(code main.cpp)

# Prefer static linking only for libstdc++ if available to reduce runtime deps
# but avoid fully static to keep compatibility
# target_link_options(code PRIVATE -static-libstdc++ -static-libgcc)
