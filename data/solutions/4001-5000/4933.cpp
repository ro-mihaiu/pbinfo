#include <iostream>
using namespace std;

int main() {
    int n;
    long long result = 0, place = 1;
    cin >> n;
    while (n) {
        int digit = n % 10;
        if (digit % 2) result += digit * place;
        n /= 10;
        place *= 10;
    }
    cout << result;
}
