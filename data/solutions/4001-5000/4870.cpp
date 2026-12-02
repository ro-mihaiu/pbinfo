#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;
    for (int k = 9; k >= 2; --k) {
        if (number.size() % k) continue;
        bool valid = true;
        for (int i = 0; i < (int)number.size(); i += k)
            for (int j = i + 1; j < i + k; ++j)
                if (number[i] != number[j]) valid = false;
        if (valid) { cout << k; return 0; }
    }
    cout << "nenorocos";
}
