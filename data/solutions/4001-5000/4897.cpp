#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string value, reversed;
    cin >> value;
    reversed = value;
    reverse(reversed.begin(), reversed.end());
    cout << (value == reversed ? "DA" : "NU");
}
