#include <iostream>
using namespace std;

void citire(int a[], int n, int i = 0) {
    if (i == n) return;
    cin >> a[i];
    citire(a, n, i + 1);
}

void afisare(int a[], int n, int i = 0) {
    if (i == n) return;
    if (i) cout << ' ';
    cout << a[i];
    afisare(a, n, i + 1);
}

int numar_cifre(int x) {
    if (x < 10) return 1;
    return 1 + numar_cifre(x / 10);
}

int elim_cifre_pare(int x) {
    if (x == 0) return 0;
    int prefix = elim_cifre_pare(x / 10);
    if (x % 2 == 0) return prefix;
    return prefix * 10 + x % 10;
}

void inloc(int a[], int n, int i = 0) {
    if (i == n) return;
    if (numar_cifre(a[i]) % 2 == 0) a[i] = elim_cifre_pare(a[i]);
    inloc(a, n, i + 1);
}

int main() {
    int n, a[1000];
    cin >> n;
    citire(a, n);
    inloc(a, n);
    afisare(a, n);
}
