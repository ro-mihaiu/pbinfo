#include <algorithm>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fin("nondecreasing.in");
    ofstream fout("nondecreasing.out");
    string s;
    fin >> s;
    int dp[27] = {}, next[27];
    for (char ch : s) {
        int original = ch - 'a' + 1;
        int smallest = 1000000000;
        for (int target = 1; target <= 26; ++target) {
            smallest = min(smallest, dp[target]);
            next[target] = smallest + (target == original ? 0 : target + original);
        }
        copy(next + 1, next + 27, dp + 1);
    }
    fout << *min_element(dp + 1, dp + 27) << '\n';
}
