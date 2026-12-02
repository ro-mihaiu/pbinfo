#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> digits;
    while (n) {
        digits.push_back(n % 10);
        n /= 10;
    }
    sort(digits.begin(), digits.end());
    cout << digits[digits.size() - 2] << ' ' << digits[1];
}
