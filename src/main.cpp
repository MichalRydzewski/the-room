#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

#include "helpers.h"

int main()
{
    GLFWwindow* window = setup();

    while(!glfwWindowShouldClose(window))
    {
        processInput(window);

        glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}
