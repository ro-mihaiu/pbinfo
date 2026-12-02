#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int row = 0; row < 3; ++row) {
        bool first = true;
        for (int x = 1; x <= n; ++x) {
            bool show = row == 0 ? x % 2 == 0 : row == 1 ? x % 3 == 0 : (x % 2 == 0) != (x % 3 == 0);
            if (show) {
                if (!first) cout << ' ';
                cout << x;
                first = false;
            }
        }
        cout << '\n';
    }
}
