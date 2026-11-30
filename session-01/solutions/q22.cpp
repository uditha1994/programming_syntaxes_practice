// Question 22: Giant Addition
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b, r;
    cin >> a >> b;
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
    int c = 0;
    for (size_t i = 0; i < max(a.size(), b.size()) || c; i++) {
        if (i < a.size())
            c += a[i] - '0';
        if (i < b.size())
            c += b[i] - '0';
        r += char('0' + c % 10);
        c /= 10;
    }
    reverse(r.begin(), r.end());
    cout << r;
}
