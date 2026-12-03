#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string digits;
    cin >> digits;
    sort(digits.begin(), digits.end());
    do {
        size_t first = digits.find_first_not_of('0');
        cout << (first == string::npos ? "0" : digits.substr(first)) << '\n';
    } while (next_permutation(digits.begin(), digits.end()));
}
