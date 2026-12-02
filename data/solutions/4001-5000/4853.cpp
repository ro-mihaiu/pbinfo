#include <iostream>
using namespace std;

void teren(int x, int y) {
    int area = x * y;
    bool found = false;
    for (int parcels = 2; parcels * parcels < area; parcels += 2) {
        if (area % parcels != 0) continue;
        cout << parcels << " parcele de arie " << area / parcels << '\n';
        found = true;
    }
    if (!found) cout << "nu exista";
}
