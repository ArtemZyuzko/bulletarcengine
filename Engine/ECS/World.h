
#pragma once
#include "ECS/Entity.h"
#include <vector>

namespace BulletArc {

class World {
public:
    Entity CreateEntity();

private:
    EntityID m_NextID {1};
    std::vector<Entity> m_Entities;
};

} // namespace BulletArc
