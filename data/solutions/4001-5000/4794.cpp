#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;
    for (int length = (int)word.size() - 1; length >= 1; --length)
        if (word.substr(0, length) == word.substr(word.size() - length)) {
            cout << word.substr(0, length);
            return 0;
        }
    cout << "nu exista";
}
