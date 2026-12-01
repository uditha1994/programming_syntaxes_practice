// Question 16: Shop Totals
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v;
    while (n--) {
        int a, b;
        cin >> a >> b;
        v.emplace_back(a, b);
    }
    int qty = 0, cost = 0;
    for (auto &p : v) {
        qty += p.first;
        cost += p.second;
    }
    cout << qty << " " << cost;
}
