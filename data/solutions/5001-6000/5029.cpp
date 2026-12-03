int ImparPar(int n) {
    int reversedOdd = 0, reversedEven = 0;
    while (n > 0) {
        int digit = n % 10;
        if (digit % 2) reversedOdd = reversedOdd * 10 + digit;
        else reversedEven = reversedEven * 10 + digit;
        n /= 10;
    }
    int result = 0;
    while (reversedOdd > 0) {
        result = result * 10 + reversedOdd % 10;
        reversedOdd /= 10;
    }
    while (reversedEven > 0) {
        result = result * 10 + reversedEven % 10;
        reversedEven /= 10;
    }
    return result;
}
