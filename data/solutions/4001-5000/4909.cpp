#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, target;
    cin >> n >> target;
    vector<int> value(n), count(n);
    for (int &x : value) cin >> x;
    for (int &x : count) cin >> x;

    vector<long long> ways(target + 1), next(target + 1);
    ways[0] = 1;
    for (int i = 0; i < n; ++i) {
        fill(next.begin(), next.end(), 0);
        for (int sum = 0; sum <= target; ++sum)
            if (ways[sum])
                for (int used = 1; used <= count[i] && sum + used * value[i] <= target; ++used)
                    next[sum + used * value[i]] += ways[sum];
        ways.swap(next);
    }
    cout << ways[target];
}
