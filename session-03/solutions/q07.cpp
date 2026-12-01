// Question 7: Ticket Statistics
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
    auto first = lower_bound(v.begin(), v.end(), x);
    auto last = upper_bound(v.begin(), v.end(), x);
    cout << first - v.begin() << " " << last - first;
}
