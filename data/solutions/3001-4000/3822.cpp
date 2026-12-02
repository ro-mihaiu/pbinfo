#include <fstream>
#include <numeric>
#include <utility>
#include <vector>
using namespace std;

int main() {
    ifstream fin("gcd2.in");
    ofstream fout("gcd2.out");
    int n;
    fin >> n;
    vector<pair<int, long long>> prev, curr;
    long long answer = 0;
    while (n--) {
        int x;
        fin >> x;
        curr.clear();
        curr.emplace_back(x, 1);
        for (auto [g, count] : prev) {
            int next = gcd(g, x);
            if (curr.back().first == next) curr.back().second += count;
            else curr.emplace_back(next, count);
        }
        for (auto [g, count] : curr) answer += 1LL * g * count;
        prev.swap(curr);
    }
    fout << answer;
}
