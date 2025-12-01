
#pragma once
#include <string>
#include <vector>
#include <unordered_map>
#include <variant>

namespace BulletArc {

using Value = std::variant<std::monostate, bool, int, float, std::string>;

struct Pin {
    std::string name;
    int id;
};

class Node {
public:
    int id;
    std::string type;

    std::vector<Pin> inputPins;
    std::vector<Pin> outputPins;

    virtual ~Node() = default;

    virtual void Execute(std::unordered_map<int, Value>& values) = 0;
};

} // namespace BulletArc
