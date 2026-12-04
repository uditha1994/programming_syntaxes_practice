// Question 44: Pyramid of Squares
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll n;
    cin >> n;
    i128 s = (i128)n * (n + 1) * (2 * n + 1) / 6;
    cout << (ll)(s % 1000000007);
}
