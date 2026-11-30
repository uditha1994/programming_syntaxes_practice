// Question 15: Digit Weight
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    auto weight = [](int x) {
        int sum = 0;
        for (char c : to_string(abs(x)))
            sum += c - '0';
        return sum;
    };
    sort(v.begin(), v.end(), [&](int a, int b) {
        if (weight(a) != weight(b))
            return weight(a) < weight(b);
        return a < b;
    });
    for (int x : v)
        cout << x << " ";
}
