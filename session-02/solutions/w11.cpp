// Warm-up 11: Shopping Budget
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, b;
    cin >> n >> b;
    vector<int> v(n);
    for (int &x : v)
        cin >> x;
    sort(v.begin(), v.end());
    int count = 0;
    for (int price : v) {
        if (price > b)
            break;
        b -= price;
        count++;
    }
    cout << count;
}
