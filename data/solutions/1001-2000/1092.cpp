#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("spatrat.in");
    ofstream fout("spatrat.out");
    int n;
    fin >> n;
    vector<int> count(n + 1, n + 1), last(n + 1);
    count[0] = 0;
    for (int value = 1; value <= n; ++value)
        for (int root = 1; root * root <= value; ++root)
            if (count[value - root * root] + 1 < count[value]) {
                count[value] = count[value - root * root] + 1;
                last[value] = root;
            }
    fout << count[n] << '\n';
    while (n > 0) {
        fout << last[n] << ' ';
        n -= last[n] * last[n];
    }
    fout << '\n';
}
