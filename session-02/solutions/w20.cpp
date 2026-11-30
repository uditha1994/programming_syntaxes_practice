// Warm-up 20: Evens First
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), [](int a, int b) {
        if (a % 2 != b % 2)
            return a % 2 < b % 2;
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
