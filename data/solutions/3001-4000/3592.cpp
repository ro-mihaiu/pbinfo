#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, p, k;
    cin >> n >> p >> k;
    const int mod = 1000000007;
    vector<int> previous(p + 1), current(p + 1), prefix(p + 1);
    for (int i = 0; i < n; ++i) {
        int fixed;
        cin >> fixed;
        prefix[0] = 0;
        for (int value = 1; value <= p; ++value)
            prefix[value] = (prefix[value - 1] + previous[value]) % mod;
        for (int value = 1; value <= p; ++value) {
            if (fixed && fixed != value) current[value] = 0;
            else if (i == 0) current[value] = 1;
            else {
                int low = max(1, value - k), high = min(p, value + k);
                current[value] = (prefix[high] - prefix[low - 1] + mod) % mod;
            }
        }
        previous.swap(current);
    }
    int answer = 0;
    for (int value = 1; value <= p; ++value) answer = (answer + previous[value]) % mod;
    cout << answer << '\n';
}
