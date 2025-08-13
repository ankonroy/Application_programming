// https://codeforces.com/problemset/problem/1234/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t; // Taking the number of test cases

    while (t--) {
        int n, goods, sum = 0;

        cin >> n; // Taking the number of goods

        for (int i = 0; i < n; i++) {
            cin >> goods; // Taking the price of goods
            sum += goods; // Summing up the price of goods
        }

        // Rounding up the number if it is a float
        if ((sum * 1.0 / n) - (sum / n) != 0) {
            cout << (int)(sum * 1.0 / n) + 1 << endl;
        } else {
            cout << sum / n << endl;
        }
    }

    return 0;
}
