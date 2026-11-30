// Question 14: Broken Keyboard
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, r;
    cin >> s;
    for (char c : s) {
        if (c == '#') {
            if (!r.empty())
                r.pop_back();
        } else if (c == '!') {
            if (!r.empty())
                r.erase(0, 1);
        } else
            r += c;
    }
    cout << (r.empty() ? "EMPTY" : r);
}
