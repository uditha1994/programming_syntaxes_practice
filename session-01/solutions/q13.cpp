// Question 13: Path Analyser
#include <bits/stdc++.h>
using namespace std;

int main() {
    string p;
    cin >> p;
    auto s = p.rfind('/');
    string d = s == 0 ? "/" : p.substr(0, s), f = p.substr(s + 1);
    auto k = f.rfind('.');
    cout << d << "\n"
         << (k == string::npos ? f : f.substr(0, k)) << "\n"
         << (k == string::npos ? "-" : f.substr(k + 1));
}
