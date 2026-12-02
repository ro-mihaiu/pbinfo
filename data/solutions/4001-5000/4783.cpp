#include <iostream>
#include <string>
using namespace std;

bool vowel(char c) { return string("aeiou").find(c) != string::npos; }

int main() {
    string text;
    getline(cin, text);
    for (int i = 1; i < (int)text.size(); ++i)
        if (vowel(text[i]) && text[i - 1] >= 'a' && text[i - 1] <= 'z' && !vowel(text[i - 1]))
            text[i] = text[i] - 'a' + 'A';
    cout << text;
}
