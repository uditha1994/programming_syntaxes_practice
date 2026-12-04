// Question 50: Type Detective
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string s;
    cin >> s;
    bool neg = s[0] == '-';
    string d = neg ? s.substr(1) : s;
    auto fits = [&](ll mx, ll mn) {
        string lim = neg ? to_string(mn).substr(1) : to_string(mx);
        return d.size() < lim.size() || (d.size() == lim.size() && d <= lim);
    };
    cout << (fits(INT_MAX, INT_MIN)       ? "int"
             : fits(LLONG_MAX, LLONG_MIN) ? "long long"
                                          : "bigger");
}
