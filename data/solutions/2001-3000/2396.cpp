#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> children(n + 1);
    for (int i = 1; i <= n; ++i) {
        int parent;
        cin >> parent;
        if (parent) children[parent].push_back(i);
    }
    vector<long long> value(n + 1), take(n + 1), skip(n + 1);
    for (int i = 1; i <= n; ++i) cin >> value[i];
    vector<int> order{1};
    for (size_t i = 0; i < order.size(); ++i)
        for (int child : children[order[i]]) order.push_back(child);
    for (int i = (int)order.size() - 1; i >= 0; --i) {
        int u = order[i];
        take[u] = value[u];
        for (int child : children[u]) {
            take[u] += skip[child];
            skip[u] += max(take[child], skip[child]);
        }
    }
    cout << max(take[1], skip[1]);
}
