#include <algorithm>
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

int sumcif(int x) {
    if (x < 10) return x;
    return x % 10 + sumcif(x / 10);
}

int cifmax(int x) {
    if (x < 10) return x;
    return max(x % 10, cifmax(x / 10));
}

void inloc(int a[], int n, int i = 0) {
    if (i == n) return;
    a[i] = sumcif(a[i]) * cifmax(a[i]);
    inloc(a, n, i + 1);
}

int main() {
    int n, a[1000];
    cin >> n;
    citire(a, n);
    inloc(a, n);
    afisare(a, n);
}
