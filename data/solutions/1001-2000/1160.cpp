#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream in("necuatie.in");
    ofstream out("necuatie.out");
    int n;
    in >> n;
    constexpr int mod = 555557;
    vector<int> current(2 * n + 1), next(2 * n + 1);
    current[n] = 1;
    for (int used = 0; used < n; ++used) {
        for (int sum = n - used - 1; sum <= n + used + 1; ++sum) {
            long long ways = current[sum];
            if (sum > 0) ways += current[sum - 1];
            if (sum < 2 * n) ways += current[sum + 1];
            next[sum] = ways % mod;
        }
        current.swap(next);
    }
    out << current[n] << '\n';
}
