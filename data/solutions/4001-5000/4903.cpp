#include <fstream>
using namespace std;

ifstream fin("combinari1.in");
ofstream fout("combinari1.out");
int n, k, chosen[30];

void generate(int position, int next) {
    if (position == k) {
        for (int i = 0; i < k; ++i) fout << chosen[i] << ' ';
        fout << '\n';
        return;
    }
    for (int value = next; value <= n; ++value) {
        if (position && value % 2 != chosen[0] % 2) continue;
        chosen[position] = value;
        generate(position + 1, value + 1);
    }
}

int main() {
    fin >> n >> k;
    generate(0, 1);
}
