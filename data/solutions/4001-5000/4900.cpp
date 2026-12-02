#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;
    for (int i = 0; i + 1 < (int)number.size(); ++i)
        if (number[i] == '2' && number[i + 1] == '5') number[i + 1] = '6';
    cout << number;
}
