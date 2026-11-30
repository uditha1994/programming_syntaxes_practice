// Warm-up 15: Distance from Zero
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), [](int a, int b) {
        if (abs(a) != abs(b))
            return abs(a) < abs(b);
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
