#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n + 2), seen(n + 1);
    int repeated = 0;
    for (int i = 1; i <= n + 1; ++i) {
        cin >> a[i];
        if (seen[a[i]]) repeated = a[i];
        seen[a[i]] = 1;
    }
    int k;
    cin >> k;
    cout << a[k] << '\n' << repeated << '\n';
    return 0;
}
