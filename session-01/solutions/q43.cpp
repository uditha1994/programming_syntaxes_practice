// Question 43: Print the Unprintable
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128;

int main() {
    ll a, b;
    cin >> a >> b;
    i128 p = (i128)a * b;
    bool neg = p < 0;
    if (neg)
        p = -p;
    string s;
    do {
        s += char('0' + (int)(p % 10));
        p /= 10;
    } while (p);
    if (neg)
        s += '-';
    reverse(s.begin(), s.end());
    cout << s;
}
