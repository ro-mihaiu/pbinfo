#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;

long long power(long long a, long long b) {
    long long result = 1;
    while (b) {
        if (b & 1) result = result * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int LIMIT = 1000000;
    vector<long long> fact(LIMIT + 1), invfact(LIMIT + 1);
    fact[0] = 1;
    for (int i = 1; i <= LIMIT; ++i) fact[i] = fact[i - 1] * i % MOD;
    invfact[LIMIT] = power(fact[LIMIT], MOD - 2);
    for (int i = LIMIT; i >= 1; --i) invfact[i - 1] = invfact[i] * i % MOD;
    int q;
    cin >> q;
    while (q--) {
        long long a;
        int b, c;
        cin >> a >> b >> c;
        long long combinations = fact[b] * invfact[c] % MOD * invfact[b - c] % MOD;
        cout << power(a, combinations) << '\n';
    }
    return 0;
}
