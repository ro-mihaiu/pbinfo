int F23(int n) {
    if (n == 1) return 1;
    if (n % 2 == 0) return F23(n / 2);
    if (n % 3 == 0) return F23(n / 3);
    return 0;
}
