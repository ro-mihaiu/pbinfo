#include <algorithm>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ifstream fin("palin.in");
    ofstream fout("palin.out");
    int n;
    string word;
    fin >> n >> word;
    vector<int> dp(n);
    for (int i = n - 2; i >= 0; --i) {
        int diagonal = 0;
        for (int j = i + 1; j < n; ++j) {
            int old = dp[j];
            if (word[i] == word[j]) dp[j] = diagonal;
            else dp[j] = min(dp[j], dp[j - 1]) + 1;
            diagonal = old;
        }
    }
    fout << dp[n - 1];
}
