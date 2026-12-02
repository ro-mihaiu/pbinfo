#include <fstream>
#include <algorithm>
using namespace std;

int main() {
    ifstream fin("expandmat.in");
    ofstream fout("expandmat.out");
    int n, q;
    fin >> n >> q;
    int freq[2][2][26] = {};
    while (q--) {
        unsigned long long row, col;
        char letter;
        fin >> row >> col >> letter;
        --row; --col;
        int shift = 0;
        for (int level = n; level > 1; --level) {
            unsigned long long half = 1ULL << (level - 1);
            if (row >= half && col >= half) {
                row = half - 1 - (row - half);
                col = half - 1 - (col - half);
            } else if (col >= half) {
                col -= half;
                shift += 3;
            } else if (row >= half) {
                row -= half;
                shift -= 4;
            }
        }
        int original = ((letter - 'a' - shift) % 26 + 26) % 26;
        ++freq[row][col][original];
    }
    int answer = 0;
    for (int i = 0; i < 2; ++i)
        for (int j = 0; j < 2; ++j)
            answer += *max_element(freq[i][j], freq[i][j] + 26);
    fout << answer << '\n';
}
