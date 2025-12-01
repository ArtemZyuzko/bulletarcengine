
#pragma once
#include "Scripting/VisualNode.h"
#include <memory>
#include <unordered_map>

namespace BulletArc {

struct Link {
    int fromNode;
    int fromPin;
    int toNode;
    int toPin;
};

class VisualGraph {
public:
    int AddNode(std::unique_ptr<Node> node);
    void AddLink(const Link& link);

    void Execute();

private:
    std::unordered_map<int, std::unique_ptr<Node>> m_Nodes;
    std::vector<Link> m_Links;
    int m_NextID {1};
};

} // namespace BulletArc
