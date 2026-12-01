// Question 24: Playlist Manager
#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    vector<int> v;
    while (q--) {
        string cmd;
        int a;
        cin >> cmd >> a;
        if (cmd == "add")
            v.push_back(a);
        else if (cmd == "insert") {
            int x;
            cin >> x;
            v.insert(v.begin() + a, x);
        } else if (cmd == "remove")
            v.erase(v.begin() + a);
        else {
            int x = v[a];
            v.erase(v.begin() + a);
            v.push_back(x);
        }
    }
    for (int x : v)
        cout << x << " ";
}
