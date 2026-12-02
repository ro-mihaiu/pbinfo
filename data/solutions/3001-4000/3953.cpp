#include <fstream>
#include <vector>
using namespace std;

ifstream fin("descfib.in");
ofstream fout("descfib.out");
vector<int> fib, chosen;

void generate(int start, int remaining) {
    if (remaining == 0) {
        for (size_t i = 0; i < chosen.size(); ++i) {
            if (i) fout << ' ';
            fout << chosen[i];
        }
        fout << '\n';
        return;
    }
    for (int i = start; i < (int)fib.size() && fib[i] <= remaining; ++i) {
        chosen.push_back(fib[i]);
        generate(i + 1, remaining - fib[i]);
        chosen.pop_back();
    }
}

int main() {
    int n;
    fin >> n;
    fib = {1, 2};
    while (fib.back() < n) fib.push_back(fib.back() + fib[fib.size() - 2]);
    generate(0, n);
}
