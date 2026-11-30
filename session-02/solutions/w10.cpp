// Warm-up 10: Last Letter
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    sort(v.begin(), v.end(), [](const string &a, const string &b) {
        if (a.back() != b.back())
            return a.back() < b.back();
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
