#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ifstream fin("bomba.in");
    ofstream fout("bomba.out");
    int n, m;
    fin >> n >> m;
    vector<string> grid(n);
    vector<int> row(n), col(m);
    int total = 0;
    for (int i = 0; i < n; ++i) {
        fin >> grid[i];
        for (int j = 0; j < m; ++j)
            if (grid[i][j] == '1') {
                ++row[i]; ++col[j]; ++total;
            }
    }
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            if (row[i] + col[j] - (grid[i][j] == '1') == total) {
                fout << i + 1 << ' ' << j + 1 << '\n';
                return 0;
            }
}
