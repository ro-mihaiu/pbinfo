#include <algorithm>
#include <cstdint>
#include <fstream>
#include <vector>

using namespace std;

struct Item {
    int value;
    int distinct;
    int sum;
    uint64_t product;
};

Item describe(int value) {
    Item item{value, 0, 0, 1};
    bool seen[10]{};
    int remaining = value;
    do {
        int digit = remaining % 10;
        if (!seen[digit]) {
            seen[digit] = true;
            ++item.distinct;
        }
        item.sum += digit;
        item.product *= digit;
        remaining /= 10;
    } while (remaining > 0);
    return item;
}

int main() {
    ifstream in("sort4.in");
    ofstream out("sort4.out");
    int n;
    in >> n;
    vector<Item> items;
    items.reserve(n);
    for (int i = 0; i < n; ++i) {
        int value;
        in >> value;
        items.push_back(describe(value));
    }
    sort(items.begin(), items.end(), [](const Item &a, const Item &b) {
        if (a.distinct != b.distinct) return a.distinct > b.distinct;
        if (a.sum != b.sum) return a.sum < b.sum;
        if (a.product != b.product) return a.product < b.product;
        return a.value < b.value;
    });
    for (int i = 0; i < n; ++i) {
        if (i > 0) out << ' ';
        out << items[i].value;
    }
    out << '\n';
}
