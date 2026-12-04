#include <algorithm>
#include <vector>

void sortareCrescator(nod *&prim) {
    std::vector<nod *> nodes;
    for (nod *current = prim; current != nullptr; current = current->urm)
        nodes.push_back(current);
    std::sort(nodes.begin(), nodes.end(), [](const nod *a, const nod *b) {
        return a->info < b->info;
    });
    prim = nodes.front();
    for (size_t i = 1; i < nodes.size(); ++i)
        nodes[i - 1]->urm = nodes[i];
    nodes.back()->urm = nullptr;
}
