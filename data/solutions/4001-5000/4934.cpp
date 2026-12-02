#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    bool found = false;
    while (n--) {
        string number;
        cin >> number;
        if (number.size() % 2 == 0) {
            int half = number.size() / 2;
            cout << stoll(number.substr(half) + number.substr(0, half)) << ' ';
            found = true;
        }
    }
    if (!found) cout << "NU EXISTA";
}
