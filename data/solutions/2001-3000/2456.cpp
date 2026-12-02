#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

// Store maximal runs of left/right steps from the root of the fraction tree.
vector<pair<char, long long>> path(long long p, long long q) {
    vector<pair<char, long long>> steps;
    while (p != q) {
        if (p > q) {
            long long count = (p - 1) / q;
            steps.push_back({'R', count});
            p -= count * q;
        } else {
            long long count = (q - 1) / p;
            steps.push_back({'L', count});
            q -= count * p;
        }
    }
    reverse(steps.begin(), steps.end());
    return steps;
}

int main() {
    ifstream fin("numinum.in");
    ofstream fout("numinum.out");
    int n;
    fin >> n;
    while (n--) {
        long long a, b, c, d;
        fin >> a >> b >> c >> d;
        auto x = path(a, b), y = path(c, d);
        long long total = 0, common = 0;
        for (auto step : x) total += step.second;
        for (auto step : y) total += step.second;
        for (size_t i = 0; i < min(x.size(), y.size()) && x[i].first == y[i].first; ++i) {
            common += min(x[i].second, y[i].second);
            if (x[i].second != y[i].second) break;
        }
        fout << total - 2 * common << '\n';
    }
}
