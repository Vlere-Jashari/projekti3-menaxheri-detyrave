cmake_minimum_required(VERSION 3.10)
project(MenaxheriDetyrave CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

# Merr automatikisht të gjitha skedarët .cpp nga src/
file(GLOB APP_SOURCES CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/src/*.cpp)

add_executable(menaxheri ${APP_SOURCES})
