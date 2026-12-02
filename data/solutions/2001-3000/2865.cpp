#include <deque>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("minisecvente.in");
    ofstream fout("minisecvente.out");
    int n;
    fin >> n;
    vector<int> a(n + 1);
    deque<int> minimum;
    long long answer = 0;
    int left = 1;
    for (int right = 1; right <= n; ++right) {
        fin >> a[right];
        while (!minimum.empty() && a[minimum.back()] >= a[right])
            minimum.pop_back();
        minimum.push_back(right);
        while (right - left + 1 > a[minimum.front()]) {
            if (minimum.front() == left) minimum.pop_front();
            ++left;
        }
        answer += left - 1;
    }
    fout << answer << '\n';
}
