
#include "Core/Application.h"
#include "Core/Time.h"

#include <chrono>

namespace BulletArc {

void Application::Run() {
    OnInit();

    bool running = true;
    Time time;

    while (running) {
        float dt = time.Tick();
        OnUpdate(dt);

        // Здесь позже можно добавить обработку окна / событий.
        // Сейчас цикл бесконечный, пользователь сам должен завершать приложение.
        // Для прототипа можно просто ограничить количество кадров.
        static int frameCounter = 0;
        frameCounter++;
        if (frameCounter > 300) { // ~5 сек при 60 FPS
            running = false;
        }
    }

    OnShutdown();
}

} // namespace BulletArc
