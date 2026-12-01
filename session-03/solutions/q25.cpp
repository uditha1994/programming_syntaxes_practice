// Question 25: Parking Lanes
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<vector<int>> lanes(n);
    while (q--) {
        string cmd;
        int r;
        cin >> cmd >> r;
        if (cmd == "park") {
            int c;
            cin >> c;
            lanes[r].push_back(c);
        } else if (!lanes[r].empty())
            lanes[r].pop_back();
    }
    for (auto &lane : lanes) {
        if (lane.empty())
            cout << "-";
        for (int c : lane)
            cout << c << " ";
        cout << "\n";
    }
}
