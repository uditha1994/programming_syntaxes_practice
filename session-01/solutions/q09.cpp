// Question 9: Email Dissector
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    auto a = s.find('@');
    auto d = s.rfind('.');
    cout << s.substr(0, a) << "\n"
         << s.substr(a + 1, d - a - 1) << "\n"
         << s.substr(d + 1);
}
