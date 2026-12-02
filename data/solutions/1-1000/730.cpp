#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("minusk.in");
    ofstream fout("minusk.out");
    int n, k;
    fin >> n >> k;
    vector<int> ways(n + 1);
    ways[0] = 1;
    for (int length = 1; length <= n; ++length) {
        int forbidden = 0;
        if (length == k) forbidden = 1;
        else if (length > k) forbidden = ways[length - k - 1];
        ways[length] = (2 * ways[length - 1] - forbidden + 2011) % 2011;
    }
    fout << ways[n] << '\n';
}
