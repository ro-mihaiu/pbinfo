#include <algorithm>
#include <fstream>
#include <limits>

using namespace std;

int main() {
    ifstream in("datorii.in");
    ofstream out("datorii.out");
    int n;
    in >> n;
    long long first;
    in >> first;
    long long chosen = first;
    long long skipped = numeric_limits<long long>::min() / 4;
    for (int i = 1; i < n; ++i) {
        long long value;
        in >> value;
        long long nextChosen = skipped + value;
        skipped = max(skipped, chosen);
        chosen = nextChosen;
    }
    out << max(chosen, skipped) << '\n';
}
