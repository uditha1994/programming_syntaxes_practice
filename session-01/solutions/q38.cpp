// Question 38: Safe Adder
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll a, b;
    cin >> a >> b;
    if ((b > 0 && a > LLONG_MAX - b) || (b < 0 && a < LLONG_MIN - b))
        cout << "OVERFLOW";
    else
        cout << a + b;
}
