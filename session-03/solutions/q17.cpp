// Question 17: Three Ways to Pair
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b, c;
    int x, y, z;
    cin >> a >> x >> b >> y >> c >> z;
    auto first = make_pair(a, x);
    pair<string, int> second;
    second = {b, y};
    pair<string, int> third{c, z};
    for (auto &p : {third, second, first})
        cout << p.first << " " << p.second << "\n";
}
