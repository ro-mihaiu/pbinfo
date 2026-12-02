int FAlternant(int a[], int n) {
    if (n <= 1) return 1;
    if (a[n] % 2 == a[n - 1] % 2) return 0;
    return FAlternant(a, n - 1);
}
