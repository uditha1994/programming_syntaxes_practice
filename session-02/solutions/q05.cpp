// Question 5: Word Shelves
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    sort(v.begin(), v.end(), [](const string &a, const string &b) {
        if (a.size() != b.size())
            return a.size() < b.size();
        return a < b;
    });
    v.erase(unique(v.begin(), v.end()), v.end());
    for (size_t i = 0; i < v.size();) {
        size_t len = v[i].size();
        cout << len;
        while (i < v.size() && v[i].size() == len)
            cout << " " << v[i++];
        cout << "\n";
    }
}
