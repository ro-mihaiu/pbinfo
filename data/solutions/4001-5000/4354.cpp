#include <algorithm>
#include <fstream>
#include <functional>
#include <vector>
using namespace std;

int main() {
    ifstream fin("halfsortqs.in");
    ofstream fout("halfsortqs.out");
    int n;
    fin >> n;
    vector<int> a(n), negative, positive;
    for (int &x : a) {
        fin >> x;
        (x < 0 ? negative : positive).push_back(x);
    }
    sort(negative.begin(), negative.end());
    sort(positive.begin(), positive.end(), greater<int>());
    int i = 0, j = 0;
    for (int x : a) fout << (x < 0 ? negative[i++] : positive[j++]) << ' ';
}
