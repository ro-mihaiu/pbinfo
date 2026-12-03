#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<unsigned long long> ways(n + 1);
    ways[0] = 1;
    for (int value = 1; value <= m; ++value) {
        vector<unsigned long long> next(n + 1);
        for (int length = 0; length <= n; ++length)
            for (int copies = 0; copies <= k && length + copies <= n; ++copies)
                next[length + copies] += ways[length];
        ways = move(next);
    }
    cout << ways[n] << '\n';
    return 0;
}
