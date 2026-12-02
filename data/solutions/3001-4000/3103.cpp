#include <iostream>
#include <numeric>
using namespace std;

int main() {
    int n, mainDiagonal = 0, otherDiagonal = 0, border = 0;
    cin >> n;
    for (int row = 0; row < n; ++row) {
        for (int col = 0; col < n; ++col) {
            int value;
            cin >> value;
            if (row == col) mainDiagonal = gcd(mainDiagonal, value);
            if (row + col == n - 1) otherDiagonal = gcd(otherDiagonal, value);
            if (row == 0 || col == 0 || row == n - 1 || col == n - 1)
                border = gcd(border, value);
        }
    }
    cout << mainDiagonal << ' ' << otherDiagonal << ' ' << border;
}
