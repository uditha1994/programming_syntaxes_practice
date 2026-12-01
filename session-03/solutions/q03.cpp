// Question 3: Next Bus
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    int t;
    cin >> t;
    auto it = upper_bound(v.begin(), v.end(), t);
    if (it == v.end())
        cout << "NONE";
    else
        cout << *it;
}
