// Question 46: Street Cricket Stats
#include <bits/stdc++.h>
using namespace std;

int main() {
    int r, b, o;
    cin >> r >> b >> o;
    cout << fixed << setprecision(2) << 100.0 * r / b << " ";
    if (o)
        cout << 1.0 * r / o;
    else
        cout << "NA";
}
