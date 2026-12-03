#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("inf.in");
    ofstream fout("inf.out");
    int n, k;
    string s;
    fin >> n >> k >> s;
    const string pattern = "INF";
    int answer = k;
    for (int phase = 0; phase < 3; ++phase) {
        int mismatch = 0;
        for (int i = 0; i < n; ++i) {
            mismatch += s[i] != pattern[(i + phase) % 3];
            if (i >= k) mismatch -= s[i - k] != pattern[(i - k + phase) % 3];
            if (i >= k - 1) answer = min(answer, mismatch);
        }
    }
    fout << answer;
    return 0;
}
