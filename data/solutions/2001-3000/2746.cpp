#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("heap_sort.in");
    ofstream fout("heap_sort.out");
    int n;
    fin >> n;
    vector<int> a(n);
    for (int &x : a) fin >> x;
    make_heap(a.begin(), a.end());
    sort_heap(a.begin(), a.end());
    for (int x : a) fout << x << ' ';
}
