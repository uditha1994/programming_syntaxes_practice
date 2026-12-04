// Question 37: Which Box Fits?
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll a, b;
    cin >> a >> b;
    i128 p = (i128)a * b;
    cout << (p <= INT_MAX ? "INT" : p <= LLONG_MAX ? "LONG LONG" : "TOO BIG");
}
