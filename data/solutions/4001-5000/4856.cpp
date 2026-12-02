#include <iostream>
using namespace std;

int main() {
    int y, n, a[100];
    cin >> y >> n;
    for (int i = 0; i < n; ++i) cin >> a[i];
    int left = 0, right = n - 1;
    while (left <= right) {
        int middle = (left + right) / 2;
        if (a[middle] == y) {
            cout << "Da " << middle;
            return 0;
        }
        if (a[middle] < y) left = middle + 1;
        else right = middle - 1;
    }
    cout << "Nu exista";
}
