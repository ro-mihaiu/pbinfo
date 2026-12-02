#include <iostream>
using namespace std;

void citire(int a[], int n, int i) {
    if (i == n) return;
    cin >> a[i];
    citire(a, n, i + 1);
}

void afisare(int a[], int n, int i) {
    if (i == n) return;
    if (i) cout << ' ';
    cout << a[i];
    afisare(a, n, i + 1);
}

int prima_cifra(int n) {
    if (n < 10) return n;
    return prima_cifra(n / 10);
}

int nr_ap(int n, int c) {
    if (n < 10) return n == c;
    return (n % 10 == c) + nr_ap(n / 10, c);
}

void inloc(int a[], int n, int i) {
    if (i == n) return;
    a[i] = nr_ap(a[i], prima_cifra(a[i]));
    inloc(a, n, i + 1);
}

int main() {
    int n, a[1000];
    cin >> n;
    citire(a, n, 0);
    inloc(a, n, 0);
    afisare(a, n, 0);
}
