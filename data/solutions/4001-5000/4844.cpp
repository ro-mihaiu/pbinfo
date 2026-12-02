int ascendent(int n, int x, int y) {
    int total = 0;
    for (int value = x; value <= y; ++value) {
        int copy = value;
        bool valid = true;
        do {
            if (copy % 10 < n % 10) valid = false;
            copy /= 10;
        } while (copy != 0);
        if (valid) total += value;
    }
    return total;
}
