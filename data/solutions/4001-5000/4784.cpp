#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, result;
    getline(cin, text);
    bool found = false;
    for (char c : text) {
        if (string("aeiou").find(c) != string::npos) {
            result += '*';
            found = true;
        }
        result += c;
    }
    cout << (found ? result : "FARA VOCALE");
}
