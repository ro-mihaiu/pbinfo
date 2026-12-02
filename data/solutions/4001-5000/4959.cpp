#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> neighbours(n + 1), components;
    for (int i = 0, a, b; i < m; ++i) {
        cin >> a >> b;
        neighbours[a].push_back(b);
        neighbours[b].push_back(a);
    }
    vector<bool> seen(n + 1);
    for (int start = 1; start <= n; ++start) {
        if (seen[start]) continue;
        vector<int> component, pending{start};
        seen[start] = true;
        while (!pending.empty()) {
            int node = pending.back();
            pending.pop_back();
            component.push_back(node);
            for (int next : neighbours[node])
                if (!seen[next]) { seen[next] = true; pending.push_back(next); }
        }
        sort(component.begin(), component.end());
        components.push_back(component);
    }
    sort(components.begin(), components.end(), [](const auto& a, const auto& b) {
        if (a.size() != b.size()) return a.size() > b.size();
        return a < b;
    });
    for (const auto& component : components) {
        for (size_t i = 0; i < component.size(); ++i)
            cout << component[i] << (i + 1 == component.size() ? '\n' : ' ');
    }
}
