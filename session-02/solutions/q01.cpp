// Question 1: Balanced Boats
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end());
    long long hi = 0, lo = LLONG_MAX;
    for (int i = 0; i < n / 2; i++) {
        long long load = (long long)v[i] + v[n - 1 - i];
        hi = max(hi, load);
        lo = min(lo, load);
    }
    cout << hi << " " << lo;
}
