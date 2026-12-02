#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string text, word, result;
    getline(cin, text);
    istringstream words(text);
    bool changed = false;
    while (words >> word) {
        if (word.size() % 2 == 0) {
            int half = word.size() / 2;
            word = word.substr(half) + word.substr(0, half);
            changed = true;
        }
        if (!result.empty()) result += ' ';
        result += word;
    }
    cout << (changed ? result : "nu exista");
}
