// Warm-up 17: Close to the Pass Mark
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    for (int &m : v)
        cin >> m;
    sort(v.begin(), v.end(), [x](int a, int b) {
        if (abs(a - x) != abs(b - x))
            return abs(a - x) < abs(b - x);
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
