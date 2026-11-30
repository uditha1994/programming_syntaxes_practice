// Question 19: Alien Dictionary
#include <bits/stdc++.h>
using namespace std;

int main() {
    string order;
    cin >> order;
    vector<int> pos(26);
    for (int i = 0; i < 26; i++)
        pos[order[i] - 'a'] = i;
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    sort(v.begin(), v.end(), [&](const string &a, const string &b) {
        return lexicographical_compare(
            a.begin(), a.end(), b.begin(), b.end(),
            [&](char x, char y) { return pos[x - 'a'] < pos[y - 'a']; });
    });
    for (auto &s : v)
        cout << s << " ";
}
