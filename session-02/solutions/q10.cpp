// Question 10: Medal Table
#include <bits/stdc++.h>
using namespace std;

int main() {
    struct Team {
        string name;
        int g, s, b;
    };
    int n;
    cin >> n;
    vector<Team> v(n);
    for (auto &t : v)
        cin >> t.name >> t.g >> t.s >> t.b;
    sort(v.begin(), v.end(), [](const Team &x, const Team &y) {
        return tie(y.g, y.s, y.b, x.name) < tie(x.g, x.s, x.b, y.name);
    });
    for (auto &t : v)
        cout << t.name << "\n";
}
