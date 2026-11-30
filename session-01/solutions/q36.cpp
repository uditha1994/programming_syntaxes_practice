// Question 36: Segment Total
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll l, r;
    cin >> l >> r;
    cout << (l + r) * (r - l + 1) / 2;
}
