// Question 1: Notice Board
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();
    string s;
    getline(cin, s);
    for (char &c : s)
        if (c == ' ')
            c = '_';
    for (size_t i = 0; i < s.size(); i += n)
        cout << s.substr(i, n) << "\n";
}
