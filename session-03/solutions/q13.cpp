// Question 13: Browser History
#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    vector<string> h;
    while (q--) {
        string cmd;
        cin >> cmd;
        if (cmd == "visit") {
            string page;
            cin >> page;
            h.push_back(page);
        } else if (!h.empty())
            h.pop_back();
    }
    cout << h.size() << " " << (h.empty() ? "EMPTY" : h.back());
}
