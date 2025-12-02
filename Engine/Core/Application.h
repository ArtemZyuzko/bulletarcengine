
#pragma once
#include <memory>

namespace BulletArc {

class Window;

class Application {
public:
    Application() = default;
    virtual ~Application() = default;

    void Run();

protected:
    virtual void OnInit() {}
    virtual void OnShutdown() {}
    virtual void OnUpdate(float dt) {}

    Window* GetWindow() const { return m_Window; }

private:
    Window* m_Window = nullptr;
};

// Фабричная функция, реализуется в SandboxGame
Application* CreateApplication();

} // namespace BulletArc
