void moda(int n, int &pc) {
    int divisor = 1;
    while (n / divisor >= 10) divisor *= 10;
    pc = 1;
    while (divisor > 0) {
        if ((n / divisor) % 10 % 2 == 0) return;
        divisor /= 10;
        ++pc;
    }
}
