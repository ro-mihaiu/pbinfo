#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("cmmdc1.in");
    ofstream fout("cmmdc1.out");
    int n, k;
    fin >> n >> k;
    const int limit = 1000000;
    vector<int> frequency(limit + 1);
    int largest = 0;
    for (int i = 0, x; i < n; ++i) {
        fin >> x;
        ++frequency[x];
        if (x > largest) largest = x;
    }
    int best = 1;
    for (int divisor = largest; divisor >= 1; --divisor) {
        int count = 0;
        for (int multiple = divisor; multiple <= largest; multiple += divisor)
            count += frequency[multiple];
        if (count >= k) { best = divisor; break; }
    }
    fout << best << '\n';
    for (int x = largest; x >= best && k > 0; --x)
        if (x % best == 0)
            while (frequency[x] && k) {
                fout << x << (k == 1 ? '\n' : ' ');
                --frequency[x];
                --k;
            }
}
