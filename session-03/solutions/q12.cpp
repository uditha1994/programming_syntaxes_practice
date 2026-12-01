// Question 12: Seat Map
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    vector<vector<char>> g(n, vector<char>(m, '.'));
    while (k--) {
        int r, c;
        cin >> r >> c;
        g[r][c] = 'X';
    }
    for (auto &row : g) {
        for (char c : row)
            cout << c;
        cout << "\n";
    }
}
