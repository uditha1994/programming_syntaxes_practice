// Question 18: Decompression
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, r;
    cin >> s;
    size_t i = 0;
    while (i < s.size()) {
        char c = s[i++];
        int n = 0;
        while (i < s.size() && isdigit(s[i]))
            n = n * 10 + (s[i++] - '0');
        r += string(n, c);
    }
    cout << r.size() << "\n" << r;
}
