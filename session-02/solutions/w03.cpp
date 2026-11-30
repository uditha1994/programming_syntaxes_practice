// Warm-up 3: Countdown
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.rbegin(), v.rend());
    for (auto x : v)
        cout << x << " ";
}
