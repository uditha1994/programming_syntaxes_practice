// Question 11: Welcome Bonus
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, p, m;
    cin >> n >> p >> m;
    vector<int> v(n, p);
    while (m--) {
        int i, a;
        cin >> i >> a;
        v[i] -= a;
    }
    cout << accumulate(v.begin(), v.end(), 0);
}
