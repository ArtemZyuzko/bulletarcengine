
#include "Core/Window.h"
#include <GLFW/glfw3.h>
#include <stdexcept>
#include <iostream>

namespace BulletArc {

bool Window::s_GLFWInitialized = false;

static void GLFWErrorCallback(int error, const char* description) {
    std::cerr << "[GLFW Error] (" << error << "): " << description << std::endl;
}

void Window::InitGLFW() {
    if (!s_GLFWInitialized) {
        glfwSetErrorCallback(GLFWErrorCallback);
        if (!glfwInit()) {
            throw std::runtime_error("Failed to initialize GLFW");
        }
        s_GLFWInitialized = true;
    }
}

Window::Window(const WindowProps& props) {
    InitGLFW();

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
#if __APPLE__
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
#endif

    m_Window = glfwCreateWindow(props.width, props.height, props.title, nullptr, nullptr);
    if (!m_Window) {
        glfwTerminate();
        throw std::runtime_error("Failed to create GLFW window");
    }

    glfwMakeContextCurrent(m_Window);
    glfwSwapInterval(1); // VSync
}

Window::~Window() {
    if (m_Window) {
        glfwDestroyWindow(m_Window);
        m_Window = nullptr;
    }
    // glfwTerminate(); // Не вызываем здесь, чтобы можно было много окон в будущем управлять глобально
}

void Window::PollEvents() {
    glfwPollEvents();
}

void Window::SwapBuffers() {
    if (m_Window) {
        glfwSwapBuffers(m_Window);
    }
}

bool Window::ShouldClose() const {
    return m_Window && glfwWindowShouldClose(m_Window);
}

} // namespace BulletArc
