#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line, word;
    getline(cin, line);
    istringstream words(line);
    while (words >> word) {
        sort(word.begin(), word.end());
        cout << word << '\n';
    }
}
