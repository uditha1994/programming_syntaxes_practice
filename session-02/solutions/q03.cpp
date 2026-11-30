// Question 3: Research Impact
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.rbegin(), v.rend());
    int h = 0;
    while (h < n && v[h] >= h + 1)
        h++;
    cout << h;
}
