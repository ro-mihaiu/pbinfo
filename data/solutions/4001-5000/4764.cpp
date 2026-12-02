#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> words(const string& text) {
    vector<string> result;
    string word;
    for (char c : text) {
        if (c >= 'a' && c <= 'z') word += c;
        else if (!word.empty()) { result.push_back(word); word.clear(); }
    }
    if (!word.empty()) result.push_back(word);
    return result;
}

int main() {
    string first, second;
    getline(cin, first);
    getline(cin, second);
    vector<string> a = words(first), b = words(second);
    int count = 0;
    for (const string& prefix : a) {
        for (const string& word : b)
            if (word.compare(0, prefix.size(), prefix) == 0) {
                ++count;
                break;
            }
    }
    cout << count;
}
