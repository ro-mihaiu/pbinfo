#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("bstq.in");
    ofstream fout("bstq.out");
    int n;
    fin >> n;
    vector<pair<int, int>> operations(n);
    vector<int> values;
    for (auto& [type, argument] : operations) {
        fin >> type >> argument;
        if (type == 1) values.push_back(argument);
    }
    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());
    vector<int> fenwick(values.size() + 1);
    for (auto [type, argument] : operations) {
        if (type == 1) {
            int position = lower_bound(values.begin(), values.end(), argument) - values.begin() + 1;
            for (; position < (int)fenwick.size(); position += position & -position)
                ++fenwick[position];
        } else {
            int position = 0;
            int bit = 1;
            while (bit < (int)fenwick.size()) bit <<= 1;
            for (bit >>= 1; bit; bit >>= 1) {
                int next = position + bit;
                if (next < (int)fenwick.size() && fenwick[next] < argument) {
                    argument -= fenwick[next];
                    position = next;
                }
            }
            fout << values[position] << '\n';
        }
    }
}
