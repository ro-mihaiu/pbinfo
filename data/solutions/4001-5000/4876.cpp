#include <fstream>
using namespace std;

ifstream fin("combinari1n.in");
ofstream fout("combinari1n.out");
int n, k, chosen[20];

void generate(int position, int next) {
    if (position == k - 1) {
        chosen[position] = n;
        for (int i = 0; i < k; ++i) fout << chosen[i] << ' ';
        fout << '\n';
        return;
    }
    for (int value = next; value <= n - (k - 1 - position); ++value) {
        chosen[position] = value;
        generate(position + 1, value + 1);
    }
}

int main() {
    fin >> n >> k;
    chosen[0] = 1;
    generate(1, 2);
}
