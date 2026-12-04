// Question 45: Fair Midpoint
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll a, b;
    cin >> a >> b;
    i128 s = (i128)a + b;
    i128 q = s / 2;
    if (s % 2 < 0)
        q--;
    cout << (ll)q;
}
