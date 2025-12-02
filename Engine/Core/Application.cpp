
#include "Core/Application.h"
#include "Core/Time.h"
#include "Core/Window.h"

#include <chrono>

namespace BulletArc {

void Application::Run() {
    // Создаём окно
    WindowProps props;
    props.width  = 1280;
    props.height = 720;
    props.title  = "Bullet Arc Engine - Sandbox";

    m_Window = new Window(props);

    OnInit();

    bool running = true;
    Time time;

    while (running && !m_Window->ShouldClose()) {
        float dt = time.Tick();

        OnUpdate(dt);

        m_Window->SwapBuffers();
        m_Window->PollEvents();
    }

    OnShutdown();

    delete m_Window;
    m_Window = nullptr;
}

} // namespace BulletArc
