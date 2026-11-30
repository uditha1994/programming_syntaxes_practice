// Warm-up 2: Top Three
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), greater<int>());
    for (int i = 0; i < 3; i++)
        cout << v[i] << " ";
}
