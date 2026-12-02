#include <iostream>
using namespace std;

int n, chosen[20];
void generate(int length, int next) {
    if (length) {
        for (int i = 0; i < length; ++i) cout << chosen[i] << ' ';
        cout << '\n';
    }
    for (int value = next; value <= n; ++value)
        if (!length || value % 2 != chosen[length - 1] % 2) {
            chosen[length] = value;
            generate(length + 1, value + 1);
        }
}

int main() {
    cin >> n;
    generate(0, 1);
}
