#include <algorithm>
#include <iostream>
#include <climits>
using namespace std;

bool majorImpar(int value) {
    long long odd = 0, even = 0;
    for (int divisor = 2; 1LL * divisor * divisor <= value; ++divisor) {
        if (value % divisor != 0) continue;
        int pair = value / divisor;
        (divisor % 2 ? odd : even) += divisor;
        if (pair != divisor) (pair % 2 ? odd : even) += pair;
    }
    return odd > even;
}

int main() {
    int n, smallest = INT_MAX, largest = -1;
    cin >> n;
    while (n--) {
        int value;
        cin >> value;
        if (majorImpar(value)) {
            smallest = min(smallest, value);
            largest = max(largest, value);
        }
    }
    if (largest == -1) cout << "nu exista";
    else cout << smallest << ' ' << largest;
}
