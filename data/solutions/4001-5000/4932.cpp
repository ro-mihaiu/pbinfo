#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    string digits;
    cin >> digits;
    int result = 0;
    for (size_t i = 1; i < digits.size(); ++i)
        result = result * 10 + abs(digits[i] - digits[i - 1]);
    cout << result;
}
