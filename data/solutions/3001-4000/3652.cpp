#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("secvcost.in");
    ofstream fout("secvcost.out");
    int n, m;
    fin >> n >> m;
    vector<long long> value(n + 1), sum(n + 1);
    vector<int> left(n + 1), right(n + 1), stack;
    for (int i = 1; i <= n; ++i) fin >> value[i];
    for (int i = 1; i <= n; ++i) {
        while (!stack.empty() && value[stack.back()] < value[i]) stack.pop_back();
        left[i] = stack.empty() ? 0 : stack.back();
        stack.push_back(i);
    }
    stack.clear();
    for (int i = n; i >= 1; --i) {
        while (!stack.empty() && value[stack.back()] < value[i]) stack.pop_back();
        right[i] = stack.empty() ? n + 1 : stack.back();
        stack.push_back(i);
    }
    for (int i = 1; i <= n; ++i)
        sum[i] = sum[i - 1] + value[i] * (right[i] - left[i] - 1);
    while (m--) {
        int x, y;
        fin >> x >> y;
        fout << sum[y] - sum[x - 1] << '\n';
    }
}
