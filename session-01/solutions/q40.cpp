// Question 40: Circular Track
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n;
    ll m;
    cin >> n >> m;
    ll p = 0, x;
    while (n--) {
        cin >> x;
        p = ((p + x % m) % m + m) % m;
    }
    cout << p;
}
