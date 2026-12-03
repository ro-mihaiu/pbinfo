#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> compatible(n, vector<int>(n));
    for (auto &row : compatible)
        for (int &value : row) cin >> value;
    const int MOD = 1000000007;
    vector<int> ways(1 << n);
    ways[0] = 1;
    for (int mask = 0; mask < (1 << n); ++mask) {
        int boy = __builtin_popcount((unsigned)mask);
        if (boy == n) continue;
        for (int girl = 0; girl < n; ++girl)
            if (!(mask & (1 << girl)) && compatible[boy][girl]) {
                int next = mask | (1 << girl);
                ways[next] += ways[mask];
                if (ways[next] >= MOD) ways[next] -= MOD;
            }
    }
    cout << ways.back() << '\n';
    return 0;
}
