// Question 18: Popularity Sort
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    map<int, int> freq;
    for (int x : v)
        freq[x]++;
    sort(v.begin(), v.end(), [&](int a, int b) {
        if (freq[a] != freq[b])
            return freq[a] > freq[b];
        return a < b;
    });
    for (int x : v)
        cout << x << " ";
}
