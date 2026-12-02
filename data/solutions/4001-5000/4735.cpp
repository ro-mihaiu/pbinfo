#include <fstream>
#include <queue>
#include <utility>
using namespace std;

int main() {
    ifstream fin("moscraciun6.in");
    ofstream fout("moscraciun6.out");
    int n, m, a[100][100], p;
    fin >> n >> m;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) fin >> a[i][j];
    fin >> p;

    bool visited[100][100] = {};
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = true;
    int sum = 0;
    while (!q.empty()) {
        int i = q.front().first, j = q.front().second;
        q.pop();
        int value = a[i][j];
        if ((p == 1 && value % 2 == 0) || (p == 2 && value % 2 == 1))
            sum += value;
        int di[] = {-1, 1, 0, 0};
        int dj[] = {0, 0, -1, 1};
        for (int k = 0; k < 4; ++k) {
            int x = i + di[k], y = j + dj[k];
            if (x >= 0 && x < n && y >= 0 && y < m && a[x][y] != 0 && !visited[x][y]) {
                q.push({x, y});
                visited[x][y] = true;
            }
        }
    }
    fout << sum;
}
