#include <array>
#include <cstdint>
#include <fstream>

using namespace std;

int main() {
    ifstream in("kbin.in");
    ofstream out("kbin.out");
    uint64_t limit;
    int target;
    in >> limit >> target;
    constexpr int mod = 1234567;
    array<array<int, 51>, 51> combinations{};
    for (int n = 0; n <= 50; ++n) {
        combinations[n][0] = combinations[n][n] = 1;
        for (int k = 1; k < n; ++k)
            combinations[n][k] = (combinations[n - 1][k - 1] + combinations[n - 1][k]) % mod;
    }
    array<int, 51> powers{};
    powers[0] = 1;
    for (int bit = 1; bit <= 50; ++bit) powers[bit] = 2LL * powers[bit - 1] % mod;

    uint64_t prefix = 0;
    int used = 0;
    int answer = 0;
    for (int bit = 49; bit >= 0; --bit) {
        if (((limit >> bit) & 1ULL) == 0) continue;
        int needed = target - used;
        if (0 <= needed && needed <= bit) {
            long long count = combinations[bit][needed];
            long long lowerSum = needed == 0 ? 0
                : 1LL * combinations[bit - 1][needed - 1] * (powers[bit] - 1 + mod) % mod;
            answer = (answer + (prefix % mod) * count + lowerSum) % mod;
        }
        prefix |= 1ULL << bit;
        ++used;
    }
    out << answer << '\n';
}
