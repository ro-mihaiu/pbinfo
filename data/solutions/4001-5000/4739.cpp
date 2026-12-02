#include <iostream>
using namespace std;

int main() {
    int n, m, a[25][25], sum[25] = {};
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
            sum[j] += a[i][j];
        }
    int column = 0;
    for (int j = 1; j < m; ++j)
        if (sum[j] > sum[column]) column = j;
    for (int i = 0; i < n; ++i) cout << a[i][column] << ' ';
}
