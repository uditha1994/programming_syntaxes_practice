// Question 26: Mixed Base Sum
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    cout << stoll(a, nullptr, 2) + stoll(b, nullptr, 16);
}
