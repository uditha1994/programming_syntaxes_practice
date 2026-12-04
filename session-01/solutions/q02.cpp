// Question 2: Longest Word Champion
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, w, b;
    getline(cin, l);
    stringstream ss(l);
    int i = 0, p = 0;
    while (ss >> w) {
        i++;
        if (w.size() > b.size()) {
            b = w;
            p = i;
        }
    }
    cout << b << " " << b.size() << " " << p << "\n";
}
