#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int count, pieces;
    cin >> count >> pieces;
    while (count-- > 0) {
        int total;
        cin >> total;
        int minimum = total / pieces;
        int larger = total % pieces;
        for (int i = 0; i < pieces; ++i) {
            if (i > 0) cout << ' ';
            cout << minimum + (i >= pieces - larger);
        }
        cout << '\n';
    }
}
