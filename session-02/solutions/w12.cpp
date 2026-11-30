// Warm-up 12: Pair Order
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (auto &p : v)
        cin >> p.first >> p.second;
    sort(v.begin(), v.end(), [](const auto &x, const auto &y) {
        if (x.second != y.second)
            return x.second < y.second;
        return x.first < y.first;
    });
    for (auto &p : v)
        cout << p.first << " " << p.second << "\n";
}
