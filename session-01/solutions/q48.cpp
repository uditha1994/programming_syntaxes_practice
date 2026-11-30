// Question 48: Precision Trap
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    i128 x = (i128)a * d, y = (i128)c * b;
    cout << (x < y   ? "<"
             : x > y ? ">"
                     : "=")
         << "\n"
         << fixed << setprecision(6) << 1.0 * a / b << " " << 1.0 * c / d;
}
