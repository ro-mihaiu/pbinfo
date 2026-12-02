#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;
    if (number.size() % 2) { cout << "NU"; return 0; }
    int left = 0, right = 0;
    for (int i = 0; i < (int)number.size() / 2; ++i) {
        left += number[i] - '0';
        right += number[i + number.size() / 2] - '0';
    }
    if (left == right) cout << left;
    else cout << "NU";
}
