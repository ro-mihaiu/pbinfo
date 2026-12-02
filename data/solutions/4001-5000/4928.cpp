#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    unsigned long long previous = 1, current = 2;
    for (int length = 2; length <= n; ++length) {
        unsigned long long next = previous + current;
        previous = current;
        current = next;
    }
    cout << current;
}
