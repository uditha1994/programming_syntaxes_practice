// Question 9: Merge the Bookings
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (auto &p : v)
        cin >> p.first >> p.second;
    sort(v.begin(), v.end());
    vector<pair<int, int>> res;
    for (auto &[start, end] : v) {
        if (!res.empty() && start <= res.back().second)
            res.back().second = max(res.back().second, end);
        else
            res.push_back({start, end});
    }
    cout << res.size() << "\n";
    for (auto &[start, end] : res)
        cout << start << " " << end << "\n";
}
