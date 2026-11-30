// Question 12: Date Order
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    auto key = [](const string &d) {
        return d.substr(6) + d.substr(3, 2) + d.substr(0, 2);
    };
    sort(v.begin(), v.end(),
         [&](const string &a, const string &b) { return key(a) < key(b); });
    for (auto &d : v)
        cout << d << "\n";
}
