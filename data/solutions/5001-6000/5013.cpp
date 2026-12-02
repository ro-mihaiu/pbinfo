#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fin("numere.in");
    ofstream fout("numere.out");
    int task, n, k;
    fin >> task >> n >> k;
    long long maximum = 0, digits = 0, sum = 0, chunk = 0;
    int length = 0;
    for (int i = 0; i < n; ++i) {
        string number;
        fin >> number;
        if (task == 1) {
            long long value = stoll(number);
            if (value > maximum) maximum = value;
        }
        digits += number.size();
        if (task == 3)
            for (char c : number) {
                chunk = chunk * 10 + (c - '0');
                if (++length == k) {
                    sum += chunk;
                    chunk = 0;
                    length = 0;
                }
            }
    }
    if (length) sum += chunk;
    if (task == 1) fout << maximum;
    else if (task == 2) fout << digits;
    else fout << sum;
}
