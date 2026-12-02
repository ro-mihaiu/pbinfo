#include <algorithm>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream fin("ambuscada.in");
    ofstream fout("ambuscada.out");
    long long n, life;
    int m;
    fin >> n >> m >> life;
    vector<pair<long long, long long>> events;
    events.reserve(2 * m + 1);
    for (int t = 0; t < m; ++t) {
        long long start, end, damage;
        fin >> start >> end >> damage;
        events.push_back({start, damage});
        events.push_back({end + 1, -damage});
    }
    sort(events.begin(), events.end());
    long long answer = 0, currentDamage = 0, previous = 1;
    for (size_t i = 0; i < events.size();) {
        long long position = events[i].first;
        if (currentDamage < life) answer += position - previous;
        while (i < events.size() && events[i].first == position)
            currentDamage += events[i++].second;
        previous = position;
    }
    if (currentDamage < life) answer += n + 1 - previous;
    fout << answer << '\n';
}
