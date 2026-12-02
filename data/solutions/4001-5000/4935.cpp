#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> values(n);
    long long total = 0;
    for (int &value : values) {
        cin >> value;
        total += value;
    }
    sort(values.begin(), values.end());
    for (int i = 0; i < n / 2; ++i) total -= 2LL * values[i];
    cout << total;
}
