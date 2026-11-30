// Question 29: Product Fingerprint
#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    string s = to_string(1LL * a * b);
    cout << s.size() << " " << s.front() << " " << s.back();
}
