// Question 9: Best Gift Within Budget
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
    auto it = upper_bound(v.begin(), v.end(), x);
    if (it == v.begin())
        cout << -1;
    else
        cout << *--it;
}
