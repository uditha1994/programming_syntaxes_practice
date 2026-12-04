// Question 10: Overlapping Echoes
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;
    int c = 0, f = -1, l = -1;
    for (size_t p = s.find(t); p != string::npos; p = s.find(t, p + 1)) {
        c++;
        if (f < 0)
            f = p;
        l = p;
    }
    cout << c << " " << f << " " << l;
}
