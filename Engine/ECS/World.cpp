
#include "ECS/World.h"

namespace BulletArc {

Entity World::CreateEntity() {
    Entity e;
    e.id = m_NextID++;
    m_Entities.push_back(e);
    return e;
}

} // namespace BulletArc
