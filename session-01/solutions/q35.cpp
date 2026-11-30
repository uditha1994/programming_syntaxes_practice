// Question 35: Handshake Overflow
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll n;
    cin >> n;
    cout << n * (n - 1) / 2 << " "
         << (n * (n - 1) / 2 > INT_MAX ? "YES" : "NO");
}
