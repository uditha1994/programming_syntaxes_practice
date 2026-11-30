// Question 32: Ticket Counter
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int i = s.size() - 1;
    while (i >= 0 && s[i] == '9')
        s[i--] = '0';
    if (i < 0)
        s = "1" + s;
    else
        s[i]++;
    cout << s;
}
