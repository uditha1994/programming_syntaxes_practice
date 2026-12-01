// Question 5: Qualifying Position
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    int x;
    cin >> x;
    auto it = lower_bound(v.begin(), v.end(), x);
    cout << (it == v.end() ? -1 : it - v.begin());
}
