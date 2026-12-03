#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("stringaib.in");
    ofstream fout("stringaib.out");
    int n;
    fin >> n;
    vector<string> s(n), sorted;
    for (string &word : s) fin >> word;
    sorted = s;
    auto lessWord = [](const string &a, const string &b) {
        return a.size() == b.size() ? a < b : a.size() < b.size();
    };
    sort(sorted.begin(), sorted.end(), lessWord);
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
    vector<int> bit(sorted.size() + 1);
    auto add = [&](int pos) {
        for (int i = pos; i < (int)bit.size(); i += i & -i) ++bit[i];
    };
    auto prefix = [&](int pos) {
        int result = 0;
        for (int i = pos; i > 0; i -= i & -i) result += bit[i];
        return result;
    };
    for (int i = 0; i < n; ++i) {
        int pos = lower_bound(sorted.begin(), sorted.end(), s[i], lessWord) - sorted.begin() + 1;
        fout << i - prefix(pos) << (i + 1 == n ? '\n' : ' ');
        add(pos);
    }
    return 0;
}
