#include <fstream>
#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ifstream in("numar6.in");
    ofstream out("numar6.out");
    int n, position;
    in >> n >> position;
    priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                   greater<pair<long long, int>>> next;
    vector<int> primes(n);
    for (int i = 0; i < n; ++i) {
        in >> primes[i];
        next.push({primes[i], i});
    }
    long long last = -1;
    while (position > 0) {
        auto [value, index] = next.top();
        next.pop();
        next.push({value + primes[index], index});
        if (value != last) {
            last = value;
            --position;
        }
    }
    out << last << '\n';
}
