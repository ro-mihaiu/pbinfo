#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, a[1001], length[1001] = {}, previous[1001] = {};
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];

    int best = 0;
    for (int i = 1; i <= n; ++i) {
        if (a[i] % 2) continue;
        length[i] = 1;
        for (int j = 1; j < i; ++j)
            if (length[j] && a[j] >= a[i] && length[j] + 1 > length[i]) {
                length[i] = length[j] + 1;
                previous[i] = j;
            }
        if (!best || length[i] > length[best]) best = i;
    }

    cout << length[best] << '\n';
    vector<int> indices;
    for (int i = best; i; i = previous[i]) indices.push_back(i);
    reverse(indices.begin(), indices.end());
    for (int i : indices) cout << i << ' ';
}
