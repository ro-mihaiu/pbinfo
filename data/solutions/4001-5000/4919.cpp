#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int smallest = 1000001, largest = -1000001;
    for (int &value : a) {
        cin >> value;
        if (value < smallest) smallest = value;
        if (value > largest) largest = value;
    }
    int count = 0;
    for (int value : a)
        if (value != smallest && value != largest) ++count;
    cout << count;
}
