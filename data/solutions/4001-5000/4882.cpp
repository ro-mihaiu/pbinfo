#include <iostream>
using namespace std;

int main() {
    int n, a[102][102];
    cin >> n;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) cin >> a[i][j];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j)
            if (j != n - 1 - i) cout << a[i][j] << ' ';
        cout << '\n';
    }
}
