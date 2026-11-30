// Question 34: Land Dispute
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    ll x = 1LL * a * b, y = 1LL * c * d;
    cout << (x > y   ? "FIRST"
             : x < y ? "SECOND"
                     : "SAME")
         << " " << llabs(x - y);
}
