#include <fstream>
using namespace std;

int main() {
    ifstream fin("bac.in");
    ofstream fout("bac.out");
    long long n, exponent = 0;
    fin >> n;
    while (n >= 13) {
        n /= 13;
        exponent += n;
    }
    fout << exponent;
}
