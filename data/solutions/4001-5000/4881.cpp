void Plus(int &n) {
    int result = 0, place = 1;
    for (int x = n; x != 0; x /= 10) {
        int digit = x % 10;
        if (digit == 5 && (x / 10) % 10 == 2) digit = 6;
        result += digit * place;
        place *= 10;
    }
    n = result;
}
