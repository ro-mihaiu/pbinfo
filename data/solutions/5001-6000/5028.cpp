int baza(int n, int b) {
    do {
        if (n % 10 >= b) return 0;
        n /= 10;
    } while (n);
    return 1;
}
