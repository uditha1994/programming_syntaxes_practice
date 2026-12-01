// Question 18: Resize the Shelf
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    int m;
    cin >> m;
    v.resize(m, -1);
    for (int x : v)
        cout << x << " ";
}
