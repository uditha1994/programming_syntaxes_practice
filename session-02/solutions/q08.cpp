// Question 8: One Hall, Many Events
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    for (auto &p : v)
        cin >> p.first >> p.second;
    sort(v.begin(), v.end(),
         [](const auto &a, const auto &b) { return a.second < b.second; });
    int count = 0, freeAt = 0;
    for (auto &[start, end] : v)
        if (start >= freeAt) {
            count++;
            freeAt = end;
        }
    cout << count;
}
