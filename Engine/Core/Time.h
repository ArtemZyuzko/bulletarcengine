
#pragma once
#include <chrono>

namespace BulletArc {

class Time {
public:
    Time();

    float Tick(); // Возвращает dt в секундах

private:
    std::chrono::high_resolution_clock::time_point m_Last;
};

} // namespace BulletArc
