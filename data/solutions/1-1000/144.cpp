#include <fstream>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ifstream in("copii.in");
    ofstream out("copii.out");
    int n;
    in >> n;
    vector<long long> values(n + 1);
    for (int i = 1; i <= n; ++i) in >> values[i];
    int m;
    in >> m;
    vector<pair<int, int>> reversals(m);
    for (auto &[left, right] : reversals) in >> left >> right;
    int queries;
    in >> queries;
    while (queries-- > 0) {
        int position;
        in >> position;
        for (int i = m - 1; i >= 0; --i) {
            auto [left, right] = reversals[i];
            if (left <= position && position <= right)
                position = left + right - position;
        }
        out << values[position] << '\n';
    }
}
