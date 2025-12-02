
#pragma once

struct GLFWwindow;

namespace BulletArc {

struct WindowProps {
    int width  = 1280;
    int height = 720;
    const char* title = "Bullet Arc Engine";
};

class Window {
public:
    explicit Window(const WindowProps& props);
    ~Window();

    void PollEvents();
    void SwapBuffers();

    bool ShouldClose() const;

    GLFWwindow* GetNativeWindow() const { return m_Window; }

private:
    GLFWwindow* m_Window = nullptr;

    static bool s_GLFWInitialized;
    static void InitGLFW();
};

} // namespace BulletArc
