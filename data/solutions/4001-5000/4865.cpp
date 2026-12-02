#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    cout << a + b - 1 << '\n' << (a % 2 ? "mar" : "para");
}
