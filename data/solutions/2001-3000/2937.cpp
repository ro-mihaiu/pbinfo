#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool vowel(char c) {
    return string("aeiouAEIOU").find(c) != string::npos;
}

int score(const string &name) {
    int result = 0;
    for (size_t i = 1; i < name.size(); ++i) {
        if (vowel(name[i]) && vowel(name[i - 1])) ++result;
        else if (!vowel(name[i]) && !vowel(name[i - 1])) --result;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<string> names(n);
    for (string &name : names) cin >> name;
    sort(names.begin(), names.end(), [](const string &a, const string &b) {
        int x = score(a), y = score(b);
        return x == y ? a < b : x < y;
    });
    for (const string &name : names) cout << name << '\n';
}
