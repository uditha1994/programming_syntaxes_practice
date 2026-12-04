// Question 31: Combination Lock
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int k;
    cin >> s >> k;
    for (char &c : s) {
        int d = c - '0';
        c = char((d + k) % 10 + '0');
    }
    cout << s;
}
