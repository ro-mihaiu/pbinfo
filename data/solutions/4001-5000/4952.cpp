#include <iostream>
using namespace std;

long long primeProduct(long long x) {
    long long result = 1;
    for (long long factor = 2; factor * factor <= x; ++factor) {
        if (x % factor == 0) {
            result *= factor;
            while (x % factor == 0) x /= factor;
        }
    }
    if (x > 1) result *= x;
    return result;
}

int main() {
    int n, count = 0;
    cin >> n;
    while (n--) {
        long long a, b;
        cin >> a >> b;
        if (primeProduct(a) == primeProduct(b)) ++count;
    }
    cout << count;
}
