#include <cstdint>
#include <iostream>

using namespace std;

int main() {
    int32_t number;
    cin >> number;
    uint32_t bits = static_cast<uint32_t>(number);
    uint32_t carry = 1;
    while (carry != 0) {
        uint32_t nextCarry = bits & carry;
        bits ^= carry;
        carry = nextCarry << 1;
    }
    cout << (bits <= INT32_MAX ? static_cast<int64_t>(bits)
                              : static_cast<int64_t>(bits) - (1LL << 32)) << '\n';
}
