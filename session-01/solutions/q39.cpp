// Question 39: Chain Reaction
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n;
    cin >> n;
    const ll M = 1000000007;
    ll r = 1, x;
    while (n--) {
        cin >> x;
        r = r * (x % M) % M;
    }
    cout << r;
}
