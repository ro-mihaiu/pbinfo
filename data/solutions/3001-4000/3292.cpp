#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    const int MOD = 777013;
    int n = (int)s.size();
    vector<int> ways(n + 1);
    ways[0] = 1;
    for (int center = 0; center < n; ++center) {
        for (int l = center, r = center; l >= 0 && r < n && s[l] == s[r]; --l, ++r)
            ways[r + 1] = (ways[r + 1] + ways[l]) % MOD;
        for (int l = center, r = center + 1; l >= 0 && r < n && s[l] == s[r]; --l, ++r)
            ways[r + 1] = (ways[r + 1] + ways[l]) % MOD;
    }
    cout << ways[n] << '\n';
    return 0;
}
