#include <iostream>
using namespace std;

long long exponentInFactorial(long long n, int prime) {
    long long result = 0;
    while (n > 0) {
        n /= prime;
        result += n;
    }
    return result;
}

int main() {
    long long a, b, c;
    int p;
    cin >> a >> b >> c >> p;
    cout << exponentInFactorial(a, p) - exponentInFactorial(b, p) - exponentInFactorial(c, p);
}
