// Question 4: Firewood Cutter
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long m;
    cin >> n >> m;
    vector<long long> h(n);
    for (auto &x : h)
        cin >> x;
    long long lo = 0, hi = *max_element(h.begin(), h.end());
    while (lo < hi) {
        long long mid = lo + (hi - lo + 1) / 2;
        long long wood = 0;
        for (auto x : h)
            wood += max(0LL, x - mid);
        if (wood >= m)
            lo = mid;
        else
            hi = mid - 1;
    }
    cout << lo;
}
