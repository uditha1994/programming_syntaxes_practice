// Question 24: Most Popular Word
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, w;
    getline(cin, l);
    for (char &c : l)
        c = isalpha(c) ? tolower(c) : ' ';
    stringstream ss(l);
    map<string, int> m;
    while (ss >> w)
        m[w]++;
    string b;
    int n = 0;
    for (auto &p : m)
        if (p.second > n) {
            b = p.first;
            n = p.second;
        }
    cout << b << " " << n;
}
