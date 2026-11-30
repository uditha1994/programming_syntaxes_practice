// Question 11: Contest Scoreboard
#include <bits/stdc++.h>
using namespace std;

int main() {
    struct Team {
        string name;
        int solved, penalty;
    };
    int n;
    cin >> n;
    vector<Team> v(n);
    for (auto &t : v)
        cin >> t.name >> t.solved >> t.penalty;
    sort(v.begin(), v.end(), [](const Team &a, const Team &b) {
        if (a.solved != b.solved)
            return a.solved > b.solved;
        if (a.penalty != b.penalty)
            return a.penalty < b.penalty;
        return a.name < b.name;
    });
    int rank = 1;
    for (int i = 0; i < n; i++) {
        if (i > 0 && (v[i].solved != v[i - 1].solved || v[i].penalty != v[i - 1].penalty))
            rank = i + 1;
        cout << rank << " " << v[i].name << "\n";
    }
}
