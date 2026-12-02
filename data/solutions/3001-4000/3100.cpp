#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;
    int sum = 0;
    for (char digit : number) sum += digit - '0';
    int carry = 0;
    string answer;
    for (size_t i = 0; i < number.size(); ++i) {
        int value = sum + carry;
        answer += char('0' + value % 10);
        carry = value / 10;
    }
    while (carry) {
        answer += char('0' + carry % 10);
        carry /= 10;
    }
    while (answer.size() > 1 && answer.back() == '0') answer.pop_back();
    reverse(answer.begin(), answer.end());
    cout << answer;
}
