#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

int main() {
    glfwInitHint(GLFW_PLATFORM, GLFW_PLATFORM_X11); // so GLEW works on Hyprland
    if (!glfwInit()) return 1;

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    GLFWwindow* window = glfwCreateWindow(800, 600, "Glassner 01", nullptr, nullptr);
    if (!window) { glfwTerminate(); return 1; }
    glfwMakeContextCurrent(window);

    glewExperimental = GL_TRUE;
    if (glewInit() != GLEW_OK) {
        std::cerr << "GLEW failed to start\n";
        return 1;
    }

    while (!glfwWindowShouldClose(window)) {
        glClearColor(0.1f, 0.2f, 0.4f, 1.0f);  // dark blue
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(window);  // show the finished frame
        glfwPollEvents();         // handle keyboard, mouse, closing
    }

    glfwTerminate();
    return 0;
}
