#include <fstream>
#include <map>
#include <string>

using namespace std;

int main() {
    ifstream in("prodnr.in");
    ofstream out("prodnr.out");
    string encoded;
    in >> encoded;
    map<int, int> exponents;
    int count = 0;
    for (size_t position = 0; position < encoded.size();) {
        int digits = encoded[position++] - '0';
        int number = 0;
        for (int i = 0; i < digits; ++i)
            number = number * 10 + (encoded[position++] - '0');
        ++count;
        for (int factor = 2; factor * factor <= number; ++factor) {
            while (number % factor == 0) {
                ++exponents[factor];
                number /= factor;
            }
        }
        if (number > 1) ++exponents[number];
    }
    out << count << '\n';
    for (auto [factor, exponent] : exponents)
        out << factor << ' ' << exponent << '\n';
}
