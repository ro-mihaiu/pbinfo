#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, previous = 0, current, count = 0;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> current;
        if (i == 0 || current > previous) ++count;
        previous = current;
    }
    cout << count;
}
