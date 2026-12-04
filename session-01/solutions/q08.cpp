// Question 8: Honest Palindrome
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, c;
    getline(cin, l);
    for (char x : l)
        if (isalpha(x))
            c += tolower(x);
    string r = c;
    reverse(r.begin(), r.end());
    cout << (r == c ? "YES" : "NO");
}
