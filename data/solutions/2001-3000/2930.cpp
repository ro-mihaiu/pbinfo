#include <algorithm>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream in("nrecou.in");
    ofstream out("nrecou.out");
    int length;
    in >> length;
    constexpr long long mod = 1000000017LL;
    vector<int> divisors;
    for (int d = 1; 1LL * d * d <= length; ++d) {
        if (length % d == 0) {
            divisors.push_back(d);
            if (d * d != length) divisors.push_back(length / d);
        }
    }
    sort(divisors.begin(), divisors.end());
    vector<long long> powers(length + 1);
    powers[0] = 1;
    for (int i = 1; i <= length; ++i) powers[i] = powers[i - 1] * 10 % mod;
    vector<long long> primitive(divisors.size());
    for (size_t i = 0; i < divisors.size(); ++i) {
        primitive[i] = 9 * powers[divisors[i] - 1] % mod;
        for (size_t j = 0; j < i; ++j)
            if (divisors[i] % divisors[j] == 0)
                primitive[i] = (primitive[i] - primitive[j] + mod) % mod;
    }
    long long total = 9 * powers[length - 1] % mod;
    out << (total - primitive.back() + mod) % mod << '\n';
}
