#include <iostream>
#include <numeric>
using namespace std;

int main() {
    int n, answerA = 0, answerB = 0;
    cin >> n;
    long long bestLCM = -1, bestSum = -1;
    while (n--) {
        int a, b;
        cin >> a >> b;
        long long lcm = (long long)a / gcd(a, b) * b;
        long long sum = (long long)a + b;
        if (bestLCM == -1 || lcm < bestLCM || (lcm == bestLCM && sum < bestSum)) {
            bestLCM = lcm;
            bestSum = sum;
            answerA = a;
            answerB = b;
        }
    }
    cout << answerA << ' ' << answerB;
}
