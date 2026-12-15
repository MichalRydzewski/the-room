#pragma once

#include <iostream>

#include <glad/glad.h>
#include <GLFW/glfw3.h>

constexpr int WIDTH = 800;
constexpr int HEIGHT = 600;
constexpr const char* TITLE = "The Room";

GLFWwindow* setup();
void glfwWindowHints();
void framebuffer_size_callback(GLFWwindow* window, int width, int height); 
void processInput(GLFWwindow* window);
