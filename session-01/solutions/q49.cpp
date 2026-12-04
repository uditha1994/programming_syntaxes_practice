// Question 49: Bill Splitter
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    string s;
    int k;
    cin >> s >> k;
    auto p = s.find('.');
    ll c = stoll(s.substr(0, p)) * 100 + stoll(s.substr(p + 1));
    ll e = c / k;
    cout << e / 100 << "." << setfill('0') << setw(2) << e % 100 << " "
         << c % k;
}
