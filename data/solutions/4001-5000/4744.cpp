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
    sort(power.rbegin(), power.rend());
    for (int i = 0; i < n && i < p && power[i] > k; ++i)
        sum -= power[i] - k;
    cout << sum;
}
