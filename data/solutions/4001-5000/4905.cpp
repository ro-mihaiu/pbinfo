#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int lastTwo = n % 100;
    while (n >= 100) n /= 10;
    cout << n * 100 + lastTwo;
}
