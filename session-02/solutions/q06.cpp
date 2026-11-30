// Question 6: Vowel Power
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (auto &s : v)
        cin >> s;
    auto vowels = [](const string &s) {
        return count_if(s.begin(), s.end(),
                        [](char c) { return string("aeiou").find(c) != string::npos; });
    };
    sort(v.begin(), v.end(), [&](const string &a, const string &b) {
        if (vowels(a) != vowels(b))
            return vowels(a) > vowels(b);
        if (a.size() != b.size())
            return a.size() < b.size();
        return a < b;
    });
    for (auto &s : v)
        cout << s << " ";
}
