int NrCif(int n, int k) {
    if (n < 10) return n == k;
    return (n % 10 == k) + NrCif(n / 10, k);
}
