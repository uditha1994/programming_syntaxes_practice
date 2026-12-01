// Question 1: Attendance Check
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    while (q--) {
        int x;
        cin >> x;
        cout << (binary_search(v.begin(), v.end(), x) ? "YES" : "NO") << "\n";
    }
}
