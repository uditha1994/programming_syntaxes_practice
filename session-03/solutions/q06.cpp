// Question 6: Locker Allocation
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    set<int> st;
    while (n--) {
        int x;
        cin >> x;
        st.insert(x);
    }
    while (q--) {
        int x;
        cin >> x;
        auto it = st.lower_bound(x);
        if (it == st.end())
            cout << -1 << "\n";
        else {
            cout << *it << "\n";
            st.erase(it);
        }
    }
}
