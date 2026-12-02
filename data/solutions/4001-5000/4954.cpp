#include <iostream>
using namespace std;

bool prime(int x) {
    if (x < 2) return false;
    for (int divisor = 2; divisor * divisor <= x; ++divisor)
        if (x % divisor == 0) return false;
    return true;
}

int reversed(int x) {
    int result = 0;
    while (x) { result = result * 10 + x % 10; x /= 10; }
    return result;
}

int main() {
    int a, b, count = 0;
    cin >> a >> b;
    for (int x = a; x <= b; ++x)
        if (prime(x) && prime(reversed(x))) ++count;
    cout << count;
}
