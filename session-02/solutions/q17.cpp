// Question 17: Prize Winners
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n), id(n);
    for (int &x : v)
        cin >> x;
    iota(id.begin(), id.end(), 0);
    sort(id.begin(), id.end(), [&](int a, int b) {
        if (v[a] != v[b])
            return v[a] > v[b];
        return a < b;
    });
    for (int i = 0; i < k; i++)
        cout << id[i] + 1 << " ";
}
