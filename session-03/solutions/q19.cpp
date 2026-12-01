// Question 19: Weekly Steps
#include <bits/stdc++.h>
using namespace std;

int main() {
    int week[7]{};
    int k;
    cin >> k;
    while (k--) {
        int day, steps;
        cin >> day >> steps;
        week[day - 1] += steps;
    }
    for (int x : week)
        cout << x << " ";
}
