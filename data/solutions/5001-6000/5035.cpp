#include <iostream>
#include <string>
using namespace std;

int main() {
    int day, month, year;
    string cnp;
    cin >> day >> month >> year >> cnp;
    int birthYear = stoi(cnp.substr(1, 2));
    if (cnp[0] == '1' || cnp[0] == '2') birthYear += 1900;
    else birthYear += 2000;
    int birthMonth = stoi(cnp.substr(3, 2));
    int birthDay = stoi(cnp.substr(5, 2));
    bool major = year > birthYear + 18 ||
                 (year == birthYear + 18 &&
                  (month > birthMonth || (month == birthMonth && day >= birthDay)));
    cout << (major ? "Major" : "Minor");
}
