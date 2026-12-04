#include <fstream>
#include <string>
#include <vector>

using namespace std;
int main() {
    ifstream in("baza.in");
    ofstream out("baza.out");
    string word;
    in >> word;
    vector<int> decimal(1, 0);
    for (char letter : word) {
        int carry = letter - 'a';
        for (int &digit : decimal) {
            int current = digit * 26 + carry;
            digit = current % 10;
            carry = current / 10;
        }
        while (carry > 0) {
            decimal.push_back(carry % 10);
            carry /= 10;
        }
    }
    for (auto it = decimal.rbegin(); it != decimal.rend(); ++it) out << *it;
    out << '\n';
}
