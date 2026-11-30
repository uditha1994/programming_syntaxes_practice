// Question 20: K Nearest Prices
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> v(n);
    for (int &p : v)
        cin >> p;
    sort(v.begin(), v.end(), [x](int a, int b) {
        if (abs(a - x) != abs(b - x))
            return abs(a - x) < abs(b - x);
        return a < b;
    });
    sort(v.begin(), v.begin() + k);
    for (int i = 0; i < k; i++)
        cout << v[i] << " ";
}
