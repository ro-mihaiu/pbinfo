#include <algorithm>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("calculsume.in");
    ofstream fout("calculsume.out");
    int n, k;
    fin >> n >> k;
    int dp[101] = {1};
    for (int i = 1; i <= n; ++i) {
        int x;
        fin >> x;
        for (int j = min(i, k); j >= 1; --j)
            dp[j] = (dp[j] + dp[j - 1] * x) % 9973;
    }
    fout << dp[k];
}
