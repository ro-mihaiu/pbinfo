#include <cstdint>
#include <fstream>
#include <numeric>

using namespace std;

uint64_t waysForExponent(int exponent, int positions) {
    uint64_t result = 1;
    for (int i = 1; i < positions; ++i) {
        uint64_t numerator = exponent + i;
        uint64_t denominator = i;
        uint64_t common = gcd(numerator, denominator);
        numerator /= common;
        denominator /= common;
        common = gcd(result, denominator);
        result /= common;
        denominator /= common;
        result *= numerator;
    }
    return result;
}

int main() {
    ifstream in("ecuatie3.in");
    ofstream out("ecuatie3.out");
    int positions;
    uint64_t product;
    in >> positions >> product;
    uint64_t answer = 1;
    for (uint64_t divisor = 2; divisor * divisor <= product; ++divisor) {
        int exponent = 0;
        while (product % divisor == 0) {
            product /= divisor;
            ++exponent;
        }
        if (exponent > 0) answer *= waysForExponent(exponent, positions);
    }
    if (product > 1) answer *= waysForExponent(1, positions);
    out << answer << '\n';
}
