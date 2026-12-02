#include <iostream>
using namespace std;

int main() {
    int n, count[10] = {}, sum = 0;
    cin >> n;
    while (n) {
        int digit = n % 10;
        ++count[digit];
        sum += digit;
        n /= 10;
    }
    for (int digit = 0; digit <= 9; ++digit) {
        if (count[digit] && 2 * digit == sum) {
            cout << "DA " << digit;
            return 0;
        }
    }
    cout << "NU";
}
