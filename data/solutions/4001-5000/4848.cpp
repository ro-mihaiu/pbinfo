#include <fstream>
#include <climits>
using namespace std;

int reverseDigits(int value) {
    int result = 0;
    while (value) {
        result = result * 10 + value % 10;
        value /= 10;
    }
    return result;
}

int main() {
    ifstream fin("bac.in");
    ofstream fout("bac.out");
    int value, smallest = INT_MAX, second = INT_MAX, largest = -1;
    while (fin >> value) {
        value = reverseDigits(value);
        if (value < smallest) {
            second = smallest;
            smallest = value;
        } else if (value > smallest && value < second) second = value;
        if (value > largest) largest = value;
    }
    if (second == INT_MAX || second == largest) fout << "nu exista";
    else fout << smallest << ' ' << largest << ' ' << second;
}
