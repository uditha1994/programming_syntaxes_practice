// Question 11: Censor Bot
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, w;
    getline(cin, l);
    cin >> w;
    for (size_t p = l.find(w); p != string::npos; p = l.find(w, p + w.size()))
        l.replace(p, w.size(), string(w.size(), '*'));
    cout << l;
}
