// Question 42: Giant Power
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll a, b, m;
    cin >> a >> b >> m;
    i128 r = 1 % m, x = a % m;
    while (b) {
        if (b & 1)
            r = r * x % m;
        x = x * x % m;
        b >>= 1;
    }
    cout << (ll)r;
}
