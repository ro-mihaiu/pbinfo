#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("joc.in");
    ofstream fout("joc.out");
    int n;
    fin >> n;
    vector<int> first(n), second(n);
    for (int &x : first) fin >> x;
    for (int &x : second) fin >> x;
    auto primeDivisor = [](int x) {
        int bestPrime = 0, bestPower = 0;
        for (int p = 2; 1LL * p * p <= x; ++p) {
            if (x % p) continue;
            int power = 0;
            do { x /= p; ++power; } while (x % p == 0);
            if (power >= bestPower) bestPower = power, bestPrime = p;
        }
        if (x > 1 && 1 >= bestPower) bestPrime = x;
        return bestPrime;
    };
    int points[2] = {0, 0}, best[2] = {0, 0}, overall = 0;
    for (int i = 0; i < n; ++i) {
        int a = primeDivisor(first[i]), b = primeDivisor(second[i]);
        overall = max(overall, max(a, b));
        if (a >= b) points[0] += a == b ? 5 : 10, best[0] = max(best[0], a);
        if (b >= a) points[1] += a == b ? 5 : 10, best[1] = max(best[1], b);
    }
    int winner = points[0] > points[1] || (points[0] == points[1] && best[0] > best[1]) ? 0 : 1;
    fout << winner + 1 << ' ' << points[winner] << ' ' << overall << '\n';
    return 0;
}
