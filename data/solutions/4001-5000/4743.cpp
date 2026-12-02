#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k, p;
    cin >> n;
    vector<int> power(n);
    long long sum = 0;
    for (int &value : power) { cin >> value; sum += value; }
    cin >> k >> p;
    sort(power.begin(), power.end());
    for (int i = 0; i < n && i < p && power[i] < k; ++i)
        sum += k - power[i];
    cout << sum;
}
