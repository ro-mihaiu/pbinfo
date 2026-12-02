#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream in("castele.in");
    ofstream out("castele.out");
    int n;
    in >> n;
    vector<int> h(n);
    for (int &x : h) in >> x;
    sort(h.begin(), h.end());
    long long operations = 0;
    for (int x : h) operations += abs(x - h[n / 2]);
    out << operations;
}
