// Warm-up 14: Youngest First
#include <bits/stdc++.h>
using namespace std;

int main() {
    struct Student {
        string name;
        int value;
    };
    int n;
    cin >> n;
    vector<Student> v(n);
    for (auto &s : v)
        cin >> s.name >> s.value;
    sort(v.begin(), v.end(), [](const Student &a, const Student &b) {
        if (a.value != b.value)
            return a.value < b.value;
        return a.name < b.name;
    });
    for (auto &s : v)
        cout << s.name << "\n";
}
