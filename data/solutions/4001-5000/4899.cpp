#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    for (int divisor : {100, 10, 1}) {
        int x = a / divisor % 10, y = b / divisor % 10;
        cout << 10 * min(x, y) + max(x, y) << ' ';
    }
}
