
#pragma once
#include "Core/Application.h"

namespace BulletArc {

class SandboxApp : public Application {
protected:
    void OnInit() override;
    void OnShutdown() override;
    void OnUpdate(float dt) override;
};

} // namespace BulletArc
