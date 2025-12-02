
#include "GameStartup.h"
#include "ECS/World.h"
#include "Core/Window.h"

#include <iostream>
#include <GLFW/glfw3.h>

namespace BulletArc {

static World g_World;

void SandboxApp::OnInit() {
    std::cout << "Bullet Arc Engine Sandbox init" << std::endl;
    auto e = g_World.CreateEntity();
    std::cout << "Created entity with ID: " << e.id << std::endl;
}

void SandboxApp::OnShutdown() {
    std::cout << "Bullet Arc Engine Sandbox shutdown" << std::endl;
}

void SandboxApp::OnUpdate(float dt) {
    (void)dt;

    // Просто очищаем экран приятным цветом
    glClearColor(0.10f, 0.10f, 0.15f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
}

Application* CreateApplication() {
    return new SandboxApp();
}

} // namespace BulletArc
