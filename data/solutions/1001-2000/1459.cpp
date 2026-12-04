#include <algorithm>
#include <array>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string word;
    cin >> word;
    array<int, 8> previous{}, current{};
    array<int, 8> previousBits{}, currentBits{};
    int answer = 0;
    for (size_t row = 0; row < word.size(); ++row) {
        unsigned char letter = static_cast<unsigned char>(word[row]);
        for (int column = 0; column < 8; ++column) {
            currentBits[column] = (letter >> (7 - column)) & 1;
            current[column] = 1;
            if (row > 0 && column > 0 &&
                currentBits[column] == previousBits[column] &&
                currentBits[column] == currentBits[column - 1] &&
                currentBits[column] == previousBits[column - 1]) {
                current[column] += min({previous[column], current[column - 1], previous[column - 1]});
            }
            answer = max(answer, current[column]);
        }
        previous = current;
        previousBits = currentBits;
    }
    cout << answer << '\n';
}
