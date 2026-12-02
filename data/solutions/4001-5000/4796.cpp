#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cin >> word;
    for (int left = 0; left < static_cast<int>(word.size()) - left; ++left)
        cout << word.substr(left, word.size() - 2 * left) << '\n';
}
