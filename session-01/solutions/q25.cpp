// Question 25: Mini Text Editor
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int q;
    cin >> q;
    cin.ignore();
    string d;
    while (q--) {
        string l, c;
        getline(cin, l);
        stringstream ss(l);
        ss >> c;
        if (c == "add") {
            string r;
            getline(ss >> ws, r);
            d += r;
        } else if (c == "cut") {
            size_t n;
            ss >> n;
            d.erase(d.size() - min(n, d.size()));
        } else if (c == "find") {
            string t;
            getline(ss >> ws, t);
            auto p = d.find(t);
            cout << (p == string::npos ? -1 : (ll)p) << "\n";
        } else
            cout << d << "\n";
    }
}
