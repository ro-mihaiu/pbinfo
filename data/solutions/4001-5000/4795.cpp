#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;
    while (!word.empty()) {
        cout << word << '\n';
        word.erase(word.size() / 2 - 1, 2);
    }
}
