#include <fstream>

using namespace std;

int main() {
    ifstream in("zar.in");
    ofstream out("zar.out");
    int n, k, front, top, right;
    in >> n >> k >> front >> top >> right;
    for (int step = 0; step < k; ++step) {
        const int side = (step / (n - 1)) % 4;
        const int oldFront = front, oldTop = top, oldRight = right;
        if (side == 0) {
            top = 7 - oldRight;
            right = oldTop;
        } else if (side == 1) {
            front = oldTop;
            top = 7 - oldFront;
        } else if (side == 2) {
            top = oldRight;
            right = 7 - oldTop;
        } else {
            front = 7 - oldTop;
            top = oldFront;
        }
    }
    out << front << ' ' << top << ' ' << right << '\n';
}
