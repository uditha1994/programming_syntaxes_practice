// Question 16: Surgical Edit
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, w;
    int p, n;
    getline(cin, s);
    cin >> p >> n >> w;
    s.erase(p, n);
    s.insert(p, w);
    cout << s << "\n" << s.size();
}
