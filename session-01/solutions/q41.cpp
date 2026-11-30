// Question 41: Round Table
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n;
    cin >> n;
    const ll M = 1e9 + 7;
    ll r = 1;
    for (int i = 2; i < n; i++)
        r = r * i % M;
    cout << r;
}
