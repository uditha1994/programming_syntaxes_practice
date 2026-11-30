// Warm-up 7: Class Register
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    sort(v.begin(), v.end());
    for (auto x : v)
        cout << x << " ";
}
