#include <fstream>
#include <vector>

using namespace std;

int target, length;
vector<int> digits;
vector<char> signs;

bool findExpression(int index, int sum, int remaining) {
    if (index == length) return sum == target;
    if (target < sum - remaining || target > sum + remaining) return false;

    signs[index] = '+';
    if (findExpression(index + 1, sum + digits[index], remaining - digits[index])) return true;
    signs[index] = '-';
    return findExpression(index + 1, sum - digits[index], remaining - digits[index]);
}

int main() {
    ifstream in("adunscad.in");
    ofstream out("adunscad.out");
    in >> target >> length;
    digits.resize(length);
    signs.resize(length);
    int total = 0;
    for (int &digit : digits) {
        in >> digit;
        total += digit;
    }
    if (!findExpression(0, 0, total)) {
        out << 0 << '\n';
        return 0;
    }
    for (int i = 0; i < length; ++i) {
        if (i > 0 || signs[i] == '-') out << signs[i];
        out << digits[i];
    }
    out << '\n';
}
