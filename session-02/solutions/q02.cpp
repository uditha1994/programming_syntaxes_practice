// Question 2: Every Third Free
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), greater<int>());
    long long total = 0;
    for (int i = 0; i < n; i++)
        if (i % 3 != 2)
            total += v[i];
    cout << total;
}
