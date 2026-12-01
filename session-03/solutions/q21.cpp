// Question 21: Quarter Turn
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n, vector<int>(m)), r(m, vector<int>(n));
    for (auto &row : g)
        for (int &x : row)
            cin >> x;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            r[j][n - 1 - i] = g[i][j];
    for (auto &row : r) {
        for (int x : row)
            cout << x << " ";
        cout << "\n";
    }
}
