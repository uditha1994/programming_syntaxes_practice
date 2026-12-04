// Question 15: Peeling the Onion
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int k = 0;
    while (s.size() >= 2 && s.front() == s.back()) {
        s.pop_back();
        s.erase(0, 1);
        k++;
    }
    cout << k << " " << (s.empty() ? "EMPTY" : s);
}
