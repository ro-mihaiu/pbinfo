#include <algorithm>
#include <fstream>
#include <numeric>
using namespace std;

long long lcm(long long a, long long b) {
    return a / gcd(a, b) * b;
}

int main() {
    ifstream fin("oac.in");
    ofstream fout("oac.out");
    int task;
    long long a, b, c, time;
    fin >> task >> a >> b >> c >> time;
    long long ab = lcm(a, b), ac = lcm(a, c), bc = lcm(b, c);
    long long all = lcm(ab, c);
    if (task == 1) fout << time / min({a, b, c}) << '\n';
    if (task == 2) {
        long long first = time + 1;
        if (ab % c) first = min(first, ab);
        if (ac % b) first = min(first, ac);
        if (bc % a) first = min(first, bc);
        fout << first << '\n';
    }
    if (task == 3)
        fout << time / ab + time / ac + time / bc - 3 * (time / all) << '\n';
}
