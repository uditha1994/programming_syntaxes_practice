// Question 33: Short Link Generator
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll n;
    int b;
    cin >> n >> b;
    string r;
    do {
        int d = n % b;
        r += char(d < 10 ? '0' + d : 'A' + d - 10);
        n /= b;
    } while (n);
    reverse(r.begin(), r.end());
    cout << r;
}
