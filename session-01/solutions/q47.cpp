// Question 47: Last Box
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll n, k;
    cin >> n >> k;
    ll boxes = (n - 1) / k + 1, last = n - (boxes - 1) * k;
    cout << boxes << " " << fixed << setprecision(1) << 100.0 * last / k;
}
