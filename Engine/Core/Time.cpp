
#include "Core/Time.h"

namespace BulletArc {

Time::Time() {
    m_Last = std::chrono::high_resolution_clock::now();
}

float Time::Tick() {
    auto now = std::chrono::high_resolution_clock::now();
    std::chrono::duration<float> diff = now - m_Last;
    m_Last = now;
    return diff.count();
}

} // namespace BulletArc
