
cmake_minimum_required(VERSION 3.31)
project(migajaengine CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
find_package(SFML 2.6 COMPONENTS graphics window system REQUIRED)
add_executable(migajaengine
cpp/grafico.cpp
cpp/jugador.cpp)
target_include_directories(migajaengine PRIVATE hpp)
target_link_libraries(migajaengine PRIVATE  sfml-graphics sfml-window sfml-system)

