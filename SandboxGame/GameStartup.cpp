
#include "GameStartup.h"
#include "ECS/World.h"
#include <iostream>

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
    std::cout << "Tick dt=" << dt << std::endl;
}

Application* CreateApplication() {
    return new SandboxApp();
}

} // namespace BulletArc
