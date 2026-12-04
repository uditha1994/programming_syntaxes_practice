// Question 19: Numbers Hiding in Text
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string s, c;
    cin >> s;
    ll a = 0, b = 0;
    s += '.';
    for (char x : s) {
        if (isdigit(x)) {
            c += x;
            b += x - '0';
        } else if (!c.empty()) {
            a += stoll(c);
            c = "";
        }
    }
    cout << a << " " << b;
}
