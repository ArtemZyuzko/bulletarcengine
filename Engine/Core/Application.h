
#pragma once
#include <memory>

namespace BulletArc {

class Application {
public:
    Application() = default;
    virtual ~Application() = default;

    void Run();

protected:
    virtual void OnInit() {}
    virtual void OnShutdown() {}
    virtual void OnUpdate(float dt) {}
};

// Фабричная функция, реализуется в SandboxGame
Application* CreateApplication();

} // namespace BulletArc
