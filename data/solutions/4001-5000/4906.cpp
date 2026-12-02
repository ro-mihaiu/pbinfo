#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cin >> n;
    while (n--) {
        int x;
        cin >> x;
        if (x == 10 || x == 100 || x == 1000 || x == 10000 || x == 100000) ++count;
    }
    cout << count;
}
