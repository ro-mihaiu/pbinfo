#include <fstream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    ifstream fin("omogene.in");
    ofstream fout("omogene.out");
    int lines, columns;
    fin >> lines >> columns;
    vector<vector<int>> matrix(lines, vector<int>(columns));
    for (auto& row : matrix)
        for (int& value : row) fin >> value;
    long long answer = 0;
    for (int top = 0; top < lines; ++top) {
        vector<int> difference01(columns), difference02(columns);
        for (int bottom = top; bottom < lines; ++bottom) {
            for (int col = 0; col < columns; ++col) {
                difference01[col] += (matrix[bottom][col] == 0) - (matrix[bottom][col] == 1);
                difference02[col] += (matrix[bottom][col] == 0) - (matrix[bottom][col] == 2);
            }
            unordered_map<long long, int> frequency;
            frequency.reserve(columns * 2 + 1);
            int d01 = 0, d02 = 0;
            auto key = [](int a, int b) {
                return (static_cast<long long>(a + 70000) << 18) | (b + 70000);
            };
            frequency[key(0, 0)] = 1;
            for (int col = 0; col < columns; ++col) {
                d01 += difference01[col];
                d02 += difference02[col];
                long long state = key(d01, d02);
                answer += frequency[state];
                ++frequency[state];
            }
        }
    }
    fout << answer << '\n';
}
