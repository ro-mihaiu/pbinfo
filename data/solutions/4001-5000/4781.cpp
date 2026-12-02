#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

void visit(int node, const vector<vector<int>>& graph, vector<bool>& seen, vector<int>& component) {
    seen[node] = true;
    component.push_back(node);
    for (int next = 1; next < (int)graph.size(); ++next)
        if (graph[node][next] && !seen[next]) visit(next, graph, seen, component);
}

int main() {
    ifstream fin("componenteconexe6.in");
    ofstream fout("componenteconexe6.out");
    int n, a, b;
    fin >> n;
    vector<vector<int>> graph(n + 1, vector<int>(n + 1));
    while (fin >> a >> b) graph[a][b] = graph[b][a] = 1;
    vector<bool> seen(n + 1);
    vector<vector<int>> components;
    for (int i = 1; i <= n; ++i)
        if (!seen[i]) {
            vector<int> component;
            visit(i, graph, seen, component);
            components.push_back(component);
        }
    fout << components.size() << '\n';
    for (auto component : components) {
        sort(component.begin(), component.end());
        for (int node : component) fout << node << ' ';
        fout << '\n';
    }
}
