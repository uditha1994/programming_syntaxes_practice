// Question 17: Is Compression Worth It?
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, r;
    cin >> s;
    for (size_t i = 0, j; i < s.size(); i = j) {
        for (j = i; j < s.size() && s[j] == s[i]; j++)
            ;
        r += s[i] + to_string(j - i);
    }
    cout << r << "\n" << (r.size() < s.size() ? "SHORTER" : "NOT SHORTER");
}
