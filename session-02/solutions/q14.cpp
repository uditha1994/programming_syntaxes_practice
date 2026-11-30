// Question 14: Split Parade
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end(), [](int a, int b) {
        bool oddA = a % 2 != 0, oddB = b % 2 != 0;
        if (oddA != oddB)
            return oddB;
        return oddA ? a > b : a < b;
    });
    for (int x : v)
        cout << x << " ";
}
