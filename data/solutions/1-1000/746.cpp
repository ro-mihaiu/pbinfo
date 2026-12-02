#include <fstream>
using namespace std;

int power(int base, long long exponent) {
    int result = 1;
    while (exponent) {
        if (exponent & 1) result = result * base % 10000;
        base = base * base % 10000;
        exponent >>= 1;
    }
    return result;
}

int main() {
    ifstream fin("multiplu1.in");
    ofstream fout("multiplu1.out");
    int n;
    long long k;
    fin >> n >> k;
    int answer = 1;
    for (int prime = 2; 1LL * prime * prime <= n; ++prime)
        if (n % prime == 0) {
            int exponent = 0;
            do { n /= prime; ++exponent; } while (n % prime == 0);
            int ways = (power(exponent + 1, k) - power(exponent, k) + 10000) % 10000;
            answer = answer * ways % 10000;
        }
    if (n > 1) answer = answer * ((power(2, k) - 1 + 10000) % 10000) % 10000;
    fout << answer << '\n';
}
