// Question 12: Bracket Miner
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l;
    getline(cin, l);
    vector<string> v;
    size_t p = 0;
    while ((p = l.find('[', p)) != string::npos) {
        auto e = l.find(']', p);
        v.push_back(l.substr(p + 1, e - p - 1));
        p = e + 1;
    }
    cout << v.size() << "\n";
    for (auto &x : v)
        cout << (x.empty() ? "(empty)" : x) << "\n";
}
