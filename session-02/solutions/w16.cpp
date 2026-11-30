// Warm-up 16: Units Digit
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), [](int a, int b) {
        if (a % 10 != b % 10)
            return a % 10 < b % 10;
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
