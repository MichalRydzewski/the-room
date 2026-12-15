cmake_minimum_required(VERSION 3.23)
project(theRoom)

add_executable(the_room)
target_sources(the_room
  PRIVATE
    src/main.cpp
    src/glad.c
    src/helpers.cpp
  PUBLIC
    FILE_SET HEADERS
    BASE_DIRS include
    FILES 
      include/glad/glad.h
      include/KHR/khrplatform.h
      include/helpers.h
)

find_package(OpenGL REQUIRED)
find_package(glfw3 REQUIRED)

target_link_libraries(the_room
  PRIVATE
    glfw
    OpenGL
    ${CMAKE_DL_LIBS}
)
