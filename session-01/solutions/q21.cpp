// Question 21: Giant Duel
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    auto f = [](string &x) {
        x.erase(0, min(x.find_first_not_of('0'), x.size() - 1));
    };
    f(a);
    f(b);
    if (a == b)
        cout << "EQUAL";
    else if (a.size() != b.size())
        cout << (a.size() > b.size() ? a : b);
    else
        cout << max(a, b);
}
