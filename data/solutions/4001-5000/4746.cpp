#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, p;
    cin >> n;
    vector<int> power(n);
    long long sum = 0;
    for (int &value : power) { cin >> value; sum += value; }
    cin >> p;
    sort(power.begin(), power.end());
    for (int i = 0; i < p && i < n / 2; ++i)
        sum += power[n - 1 - i] - power[i];
    cout << sum;
}
