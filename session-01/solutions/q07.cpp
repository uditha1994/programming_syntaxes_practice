// Question 7: Rotating Password
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string s;
    ll k;
    cin >> s >> k;
    k %= s.size();
    cout << s.substr(k) + s.substr(0, k);
}
