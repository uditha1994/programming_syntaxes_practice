// Question 6: Unknown Length Rows
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string l;
        getline(cin, l);
        stringstream ss(l);
        ll x, s = 0;
        int c = 0;
        while (ss >> x) {
            s += x;
            c++;
        }
        cout << c << " " << s << "\n";
    }
}
