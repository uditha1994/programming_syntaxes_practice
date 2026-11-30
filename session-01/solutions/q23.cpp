// Question 23: Two-Way Caesar
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string l;
    getline(cin, l);
    ll k;
    cin >> k;
    int s = ((k % 26) + 26) % 26;
    for (char &c : l) {
        if (islower(c))
            c = 'a' + (c - 'a' + s) % 26;
        else if (isupper(c))
            c = 'A' + (c - 'A' + s) % 26;
    }
    cout << l;
}
