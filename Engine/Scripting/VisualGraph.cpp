
#include "Scripting/VisualGraph.h"

namespace BulletArc {

int VisualGraph::AddNode(std::unique_ptr<Node> node) {
    int id = m_NextID++;
    node->id = id;
    m_Nodes[id] = std::move(node);
    return id;
}

void VisualGraph::AddLink(const Link& link) {
    m_Links.push_back(link);
}

void VisualGraph::Execute() {
    std::unordered_map<int, Value> values;

    // Очень простой проход: просто вызываем Execute у всех нод
    // В будущем здесь будет топологическая сортировка + передача данных по линкам.
    for (auto& [id, node] : m_Nodes) {
        node->Execute(values);
    }
}

} // namespace BulletArc
