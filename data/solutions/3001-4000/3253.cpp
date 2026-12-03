#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n, smallestEven = 10, largestOdd = -1;
    cin >> n;
    while (n > 0) {
        int digit = n % 10;
        if (digit % 2 == 0) smallestEven = min(smallestEven, digit);
        else largestOdd = max(largestOdd, digit);
        n /= 10;
    }
    cout << smallestEven + largestOdd;
}
