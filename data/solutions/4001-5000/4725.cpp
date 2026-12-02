void produsmaxim(int n, int &pmax, int &st, int &dr) {
    pmax = -1;
    for (long long power = 10; power <= n; power *= 10) {
        int left = n / power;
        int right = n % power;
        if (left == 0) break;
        int product = left * right;
        if (product > pmax || (product == pmax && left > st)) {
            pmax = product;
            st = left;
            dr = right;
        }
    }
}
