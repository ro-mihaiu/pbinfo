#include <algorithm>
#include <functional>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string text, word;
    getline(cin, text);
    istringstream words(text);
    while (words >> word) {
        sort(word.begin(), word.end(), greater<char>());
        cout << word << '\n';
    }
}
