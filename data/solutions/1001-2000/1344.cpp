#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("nrsubsircresc2.in");
    ofstream fout("nrsubsircresc2.out");
    int n, length;
    fin >> n >> length;
    if (length > 100) {
        fout << 0 << '\n';
        return 0;
    }
    const long long limit = 1000000000000000000LL;
    vector<vector<long long>> ways(length + 1, vector<long long>(101));
    for (int i = 0, value; i < n; ++i) {
        fin >> value;
        for (int size = length; size >= 2; --size) {
            long long add = 0;
            for (int smaller = 1; smaller < value; ++smaller)
                add = min(limit, add + ways[size - 1][smaller]);
            ways[size][value] = min(limit, ways[size][value] + add);
        }
        ways[1][value] = min(limit, ways[1][value] + 1);
    }
    long long answer = 0;
    for (int value = 1; value <= 100; ++value)
        answer = min(limit, answer + ways[length][value]);
    fout << answer << '\n';
}
