#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("greselile.in");
    ofstream fout("greselile.out");
    int n, t;
    fin >> n >> t;
    vector<int> dp(n + 1, 1);
    for (int d = 2; d <= n / 2; ++d)
        for (int multiple = 2 * d; multiple <= n; multiple += d)
            if (dp[multiple] < dp[d] + 1) dp[multiple] = dp[d] + 1;
    while (t--) {
        int x;
        fin >> x;
        fout << dp[x] << '\n';
    }
}
