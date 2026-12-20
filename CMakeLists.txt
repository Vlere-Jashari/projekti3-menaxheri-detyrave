cmake_minimum_required(VERSION 3.10)
project(MenaxheriDetyrave CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

# Merr automatikisht të gjitha skedarët .cpp nga src/
file(GLOB APP_SOURCES CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/src/*.cpp)

add_executable(menaxheri ${APP_SOURCES})

# Testet: të njëjtat burime pa main.cpp, plus tests/test_main.cpp
enable_testing()
set(LIB_SOURCES ${APP_SOURCES})
list(FILTER LIB_SOURCES EXCLUDE REGEX ".*/main\\.cpp$")
add_executable(teste tests/test_main.cpp ${LIB_SOURCES})
add_test(NAME teste COMMAND teste)
