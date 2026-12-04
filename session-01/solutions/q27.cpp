// Question 27: Version Check
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    auto f = [](string s) {
        vector<int> v;
        stringstream ss(s);
        string x;
        while (getline(ss, x, '.'))
            v.push_back(stoi(x));
        return v;
    };
    auto x = f(a), y = f(b);
    size_t n = max(x.size(), y.size());
    x.resize(n);
    y.resize(n);
    cout << (x < y ? "<" : x > y ? ">" : "=");
}
