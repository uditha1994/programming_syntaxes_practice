// Question 15: Cut the Queue
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    v.erase(v.begin() + k, v.end());
    for (int x : v)
        cout << x << " ";
}
