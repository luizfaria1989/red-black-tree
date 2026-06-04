cmake_minimum_required(VERSION 4.1)
project(G5_Arvore_EDA2_2026_1 C)

set(CMAKE_C_STANDARD 11)

include_directories(.)
include_directories(src)

add_executable(G5_Arvore_EDA2_2026_1
        src/ArvoreRB.h
        src/NoArvore.h
        src/Aluno.h
        src/main.cpp)
