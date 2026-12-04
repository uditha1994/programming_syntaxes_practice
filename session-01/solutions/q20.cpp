// Question 20: Digital Root Journey
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string s;
    cin >> s;
    int k = 0;
    while (s.size() > 1) {
        ll t = 0;
        for (char c : s)
            t += c - '0';
        s = to_string(t);
        k++;
    }
    cout << s << " " << k;
}
