// Question 22: Mine Counter
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> g(n);
    for (auto &row : g)
        cin >> row;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '*') {
                cout << '*';
                continue;
            }
            int count = 0;
            for (int a = max(0, i - 1); a <= min(n - 1, i + 1); a++)
                for (int b = max(0, j - 1); b <= min(m - 1, j + 1); b++)
                    if (g[a][b] == '*')
                        count++;
            cout << count;
        }
        cout << "\n";
    }
}
