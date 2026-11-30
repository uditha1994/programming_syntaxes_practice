// Warm-up 9: Longest Words First
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    sort(v.begin(), v.end(), [](const string &a, const string &b) {
        if (a.size() != b.size())
            return a.size() > b.size();
        return a < b;
    });
    for (auto x : v)
        cout << x << " ";
}
