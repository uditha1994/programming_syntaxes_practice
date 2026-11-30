// Question 13: Nearest Drone
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (auto &p : v)
        cin >> p.first >> p.second;
    auto dist = [](const pair<int, int> &p) {
        return 1LL * p.first * p.first + 1LL * p.second * p.second;
    };
    sort(v.begin(), v.end(), [&](const auto &a, const auto &b) {
        if (dist(a) != dist(b))
            return dist(a) < dist(b);
        return a < b;
    });
    for (auto &[x, y] : v)
        cout << x << " " << y << "\n";
}
