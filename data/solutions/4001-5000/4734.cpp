#include <iostream>
using namespace std;

void citire(int a[], int n, int i) {
    if (i == n) return;
    cin >> a[i];
    citire(a, n, i + 1);
}

void inloc(int a[], int n, int i, int first) {
    if (i == n) return;
    if (a[i] % 2 == 0) a[i] -= first;
    inloc(a, n, i + 1, first);
}

void afisare(int a[], int n, int i) {
    if (i == n) return;
    if (i) cout << ' ';
    cout << a[i];
    afisare(a, n, i + 1);
}

int main() {
    int n, a[1000];
    cin >> n;
    citire(a, n, 0);
    inloc(a, n, 0, a[0]);
    afisare(a, n, 0);
}
