// Question 10: Print Shop
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;
    vector<long long> t(n);
    for (auto &x : t)
        cin >> x;
    long long lo = 0, hi = *min_element(t.begin(), t.end()) * k;
    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        long long pages = 0;
        for (auto x : t) {
            pages += mid / x;
            if (pages >= k)
                break;
        }
        if (pages >= k)
            hi = mid;
        else
            lo = mid + 1;
    }
    cout << lo;
}
