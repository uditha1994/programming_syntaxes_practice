// Question 20: Rating Stars
#include <bits/stdc++.h>
using namespace std;

int main() {
    int k;
    cin >> k;
    int arr[5];
    fill_n(arr, k, 1);
    fill_n(arr + k, 5 - k, 0);
    for (int x : arr)
        cout << x << " ";
    cout << "\n" << accumulate(arr, arr + 5, 0);
}
