#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("boats.in");
    ofstream fout("boats.out");
    int task, rows, cols;
    fin >> task >> rows >> cols;
    vector<string> grid(rows, string(cols, '0'));
    for (auto &row : grid)
        for (char &cell : row) {
            int value;
            fin >> value;
            cell = char('0' + value);
        }
    map<int, int> horizontal, vertical;
    int single = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == '0') continue;
            if (c > 0 && grid[r][c - 1] == '1') continue;
            if (r > 0 && grid[r - 1][c] == '1') continue;
            int width = 0, height = 0;
            while (c + width < cols && grid[r][c + width] == '1') ++width;
            while (r + height < rows && grid[r + height][c] == '1') ++height;
            if (width > 1) ++horizontal[width];
            else if (height > 1) ++vertical[height];
            else ++single;
        }
    if (task == 1) fout << single << '\n';
    else {
        for (auto [length, count] : horizontal) fout << "L " << length << ' ' << count << '\n';
        for (auto [length, count] : vertical) fout << "C " << length << ' ' << count << '\n';
    }
    return 0;
}
