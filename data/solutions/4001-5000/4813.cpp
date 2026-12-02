#include <fstream>
#include <vector>
using namespace std;

bool orderedWithout(const vector<int>& a, int skip) {
    int last = -1;
    for (int i = 0; i < (int)a.size(); ++i) {
        if (i == skip) continue;
        if (last != -1 && a[last] > a[i]) return false;
        last = i;
    }
    return true;
}

int main() {
    ifstream fin("cresc.in");
    ofstream fout("cresc.out");
    int task, n;
    fin >> task >> n;
    vector<int> a(n);
    for (int &value : a) fin >> value;

    int inversion = -1;
    for (int i = 0; i + 1 < n; ++i)
        if (a[i] > a[i + 1]) { inversion = i; break; }
    bool possible = inversion == -1;
    if (task == 2 && inversion != -1)
        possible = orderedWithout(a, inversion) || orderedWithout(a, inversion + 1);
    fout << (possible ? "DA" : "NU");
}
