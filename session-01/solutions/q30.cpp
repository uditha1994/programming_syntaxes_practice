// Question 30: Eleven Detector
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll n;
    cin >> n;
    string s = to_string(n);
    int d = 0;
    for (size_t i = 0; i < s.size(); i++)
        d += (i % 2 ? -1 : 1) * (s[i] - '0');
    cout << d << " " << (d % 11 == 0 ? "YES" : "NO");
}
