#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    constexpr int mod = 3444449;
    int n, previous[26], current[26];
    cin >> n;
    for (int &value : previous) value = 1;
    for (int length = 2; length <= n; ++length) {
        for (int letter = 0; letter < 26; ++letter) {
            current[letter] = 0;
            for (int before = 0; before < 26; ++before)
                if (abs(letter - before) >= 2)
                    current[letter] = (current[letter] + previous[before]) % mod;
        }
        for (int letter = 0; letter < 26; ++letter) previous[letter] = current[letter];
    }
    int total = 0;
    for (int value : previous) total = (total + value) % mod;
    cout << total;
}
