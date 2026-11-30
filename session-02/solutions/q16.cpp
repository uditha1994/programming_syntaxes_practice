// Question 16: Rank Replacement
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    vector<int> s = v;
    sort(s.begin(), s.end());
    s.erase(unique(s.begin(), s.end()), s.end());
    for (int x : v)
        cout << lower_bound(s.begin(), s.end(), x) - s.begin() + 1 << " ";
}
