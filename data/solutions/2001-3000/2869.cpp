#include <fstream>
using namespace std;

int main() {
    ifstream fin("tabela.in");
    ofstream fout("tabela.out");
    long long line, column;
    fin >> line >> column;
    fout << ((line - 1) ^ (column - 1)) << '\n';
}
