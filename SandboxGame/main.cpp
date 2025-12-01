
#include "Core/Application.h"

using namespace BulletArc;

int main() {
    Application* app = CreateApplication();
    app->Run();
    delete app;
    return 0;
}
