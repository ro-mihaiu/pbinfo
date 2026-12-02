int sufmax(int n) {
    if (n < 10) return n;
    int suffix = sufmax(n / 10);
    int digit = n % 10;
    if (suffix % 10 == digit) return suffix * 10 + digit;
    return digit;
}
