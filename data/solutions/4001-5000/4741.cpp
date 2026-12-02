#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("desert.in");
    ofstream fout("desert.out");
    int n, m;
    fin >> n >> m;
    vector<int> previous(m), current(m);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int cost;
            fin >> cost;
            if (i == 0) current[j] = cost;
            else {
                int best = previous[j];
                if (j) best = min(best, previous[j - 1]);
                if (j + 1 < m) best = min(best, previous[j + 1]);
                current[j] = best + cost;
            }
        }
        previous = current;
    }
    fout << *min_element(previous.begin(), previous.end());
}
