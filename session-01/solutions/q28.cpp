// Question 28: Clock Jumper
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string t;
    ll m;
    cin >> t >> m;
    ll x = (stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3)) + m % 1440) % 1440;
    cout << setfill('0') << setw(2) << x / 60 << ":" << setw(2) << x % 60;
}
