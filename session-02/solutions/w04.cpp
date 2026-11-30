// Warm-up 4: Runner Up
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.rbegin(), v.rend());
    v.erase(unique(v.begin(), v.end()), v.end());
    if (v.size() < 2)
        cout << "NONE";
    else
        cout << v[1];
}
