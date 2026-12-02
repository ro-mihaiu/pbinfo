#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        long long power = 1;
        for (int j = 0; j < i; ++j) power *= i;
        if (i > 1) cout << ' ';
        cout << power;
    }
}
