// Question 3: Every Second Word Lies
#include <bits/stdc++.h>
using namespace std;

int main() {
    string l, w;
    getline(cin, l);
    stringstream ss(l);
    int i = 0;
    while (ss >> w) {
        i++;
        if (i % 2 == 0)
            reverse(w.begin(), w.end());
        cout << (i > 1 ? " " : "") << w;
    }
}
