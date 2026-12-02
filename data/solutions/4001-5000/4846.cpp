void consecutiv(int n, int &f) {
    f = 1;
    while (f * (f + 1) < n) ++f;
}
