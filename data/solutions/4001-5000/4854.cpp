#include <iostream>
using namespace std;

int main() {
    int rows, columns, a[100][100], minimum = 1000000001, target = 0;
    cin >> rows >> columns;
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < columns; ++j) {
            cin >> a[i][j];
            if (a[i][j] < minimum) {
                minimum = a[i][j];
                target = j;
            }
        }
    int replacement = a[rows - 1][columns - 1];
    for (int i = 0; i < rows; ++i) {
        a[i][target] = replacement;
        for (int j = 0; j < columns; ++j) cout << a[i][j] << ' ';
        cout << '\n';
    }
}
