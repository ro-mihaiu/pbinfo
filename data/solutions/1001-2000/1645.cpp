#include <array>
#include <cstdint>
#include <fstream>

using namespace std;

int main() {
    ifstream in("fibocel.in");
    ofstream out("fibocel.out");
    array<array<uint64_t, 51>, 51> combinations{};
    for (int n = 0; n <= 50; ++n) {
        combinations[n][0] = combinations[n][n] = 1;
        for (int k = 1; k < n; ++k)
            combinations[n][k] = combinations[n - 1][k - 1] + combinations[n - 1][k];
    }
    constexpr int fibonacciCounts[] = {1, 2, 3, 5, 8, 13, 21, 34};
    auto countUpTo = [&](uint64_t limit) {
        uint64_t answer = 0;
        for (int target : fibonacciCounts) {
            int used = 0;
            for (int bit = 49; bit >= 0; --bit) {
                if ((limit >> bit) & 1ULL) {
                    int needed = target - used;
                    if (0 <= needed && needed <= bit)
                        answer += combinations[bit][needed];
                    ++used;
                }
            }
            if (used == target) ++answer;
        }
        return answer;
    };
    int queries;
    in >> queries;
    while (queries-- > 0) {
        uint64_t left, right;
        in >> left >> right;
        out << countUpTo(right) - countUpTo(left - 1) << '\n';
    }
}
