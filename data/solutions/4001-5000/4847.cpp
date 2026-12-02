#include <iostream>
using namespace std;

int main() {
    int rows, columns, a[50][50];
    cin >> rows >> columns;
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < columns; ++j) cin >> a[i][j];
    int count = 0;
    for (int row : {0, rows - 1})
        for (int j = 0; j + 2 < columns; ++j)
            if (a[row][j] == 0 && a[row][j + 1] == 0 && a[row][j + 2] == 0)
                ++count;
    cout << count;
}
