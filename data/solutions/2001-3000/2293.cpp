#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<long long> values(n), best(n);
    for (auto &value : values) cin >> value;
    for (int length = 1; length <= n; ++length) {
        long long step = n - length + 1;
        for (int left = 0; left + length <= n; ++left) {
            int right = left + length - 1;
            if (length == 1) best[left] = step * values[left];
            else best[left] = max(step * values[left] + best[left + 1],
                                  step * values[right] + best[left]);
        }
    }
    cout << best[0] << '\n';
}
