#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    vector<pair<char, int>> groups;
    for (char c : s) {
        if (groups.empty() || groups.back().first != c)
            groups.push_back({c, 1});
        else
            ++groups.back().second;
        if (groups.back().second == k) groups.pop_back();
    }
    for (auto [c, count] : groups)
        cout << string(count, c);
}
