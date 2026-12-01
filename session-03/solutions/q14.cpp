// Question 14: Withdrawn Runner
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    int i;
    cin >> i;
    v.erase(v.begin() + i);
    for (int x : v)
        cout << x << " ";
}
