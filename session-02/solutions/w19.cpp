// Warm-up 19: Sort a Section
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin() + l - 1, v.begin() + r);
    for (auto x : v)
        cout << x << " ";
}
