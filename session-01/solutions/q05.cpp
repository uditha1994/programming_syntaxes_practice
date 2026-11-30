// Question 5: Report Card Row
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, name, f;
    getline(cin, l);
    stringstream ss(l);
    getline(ss, name, ',');
    int t = 0, b = 0, c = 0;
    while (getline(ss, f, ',')) {
        int x = stoi(f);
        t += x;
        b = max(b, x);
        c++;
    }
    cout << name << " " << t << " " << b << " " << fixed << setprecision(2)
         << 1.0 * t / c;
}
