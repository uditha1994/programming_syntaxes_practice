// Question 7: Phone Directory
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    auto lower = [](string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        return s;
    };
    sort(v.begin(), v.end(), [&](const string &a, const string &b) {
        string x = lower(a), y = lower(b);
        if (x != y)
            return x < y;
        return a < b;
    });
    for (auto &s : v)
        cout << s << " ";
}
