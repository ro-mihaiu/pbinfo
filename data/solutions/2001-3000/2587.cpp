#include <cstdint>
#include <iostream>

using namespace std;

int main() {
    int number;
    cin >> number;
    uint16_t bits = static_cast<uint16_t>(number);
    uint16_t swapped = static_cast<uint16_t>((bits << 8) | (bits >> 8));
    cout << (swapped < 32768 ? static_cast<int>(swapped)
                             : static_cast<int>(swapped) - 65536) << '\n';
}
