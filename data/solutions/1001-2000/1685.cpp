#include <algorithm>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream in("dif2.in");
    ofstream out("dif2.out");
    int task, n;
    long long firstPosition = 0, secondPosition = 0;
    in >> task >> n;
    if (task == 2) in >> firstPosition >> secondPosition;
    vector<long long> values(n);
    for (auto &value : values) in >> value;
    sort(values.begin(), values.end());

    if (task == 1) {
        out << values.back() * values.back() - values.front() * values.front() << '\n';
        return 0;
    }

    const long long maximumProduct = values.back() * values.back();
    auto atLeast = [&](long long threshold, long long wanted) {
        long long count = 0;
        int lastTooSmall = n - 1;
        for (int i = 0; i < n; ++i) {
            while (lastTooSmall >= 0 && values[i] * values[lastTooSmall] >= threshold)
                --lastTooSmall;
            count += n - 1 - lastTooSmall;
            if (count >= wanted) return true;
        }
        return false;
    };
    auto kthLargest = [&](long long position) {
        long long low = 1, high = maximumProduct;
        while (low < high) {
            long long middle = low + (high - low + 1) / 2;
            if (atLeast(middle, position)) low = middle;
            else high = middle - 1;
        }
        return low;
    };
    out << kthLargest(firstPosition) - kthLargest(secondPosition) << '\n';
}
