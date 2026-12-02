#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream in("mex.in");
    ofstream out("mex.out");
    int n, k;
    in >> n >> k;
    vector<int> frequency(n + 1);
    for (int i = 0, x; i < n; ++i) {
        in >> x;
        ++frequency[x];
    }
    int missing = 0;
    for (int x = 1; x < k; ++x) missing += frequency[x] == 0;
    out << max(missing, frequency[k]);
}
