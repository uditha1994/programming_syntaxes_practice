// Question 4: Anchored Words
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, w;
    getline(cin, l);
    stringstream ss(l);
    vector<string> a, m;
    auto d = [](const string &x) {
        for (char c : x)
            if (isdigit(c))
                return true;
        return false;
    };
    while (ss >> w) {
        a.push_back(w);
        if (!d(w))
            m.push_back(w);
    }
    reverse(m.begin(), m.end());
    int j = 0;
    for (size_t i = 0; i < a.size(); i++)
        cout << (i ? " " : "") << (d(a[i]) ? a[i] : m[j++]);
}
