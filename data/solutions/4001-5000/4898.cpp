#include <iostream>
using namespace std;

int main() {
    int shepherds, sheep;
    cin >> shepherds >> sheep;
    if (sheep < shepherds) cout << "Sunt prea multi ciobani";
    else if (sheep % shepherds == 0) cout << sheep / shepherds;
    else cout << sheep / shepherds + 1 << ' ' << sheep / shepherds;
}
