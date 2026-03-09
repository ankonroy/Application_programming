// https://codeforces.com/problemset/problem/1706/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t; // Takiing the number of test cases

    while (t--) {
        int n, m, a[50], i; // Declaring n, m, a(list of numbers, index)
        char s[50]; // Declaring string "BBBBB...."

        cin >> n >> m; // Taking user value of n and m

        for (i = 0; i < m; i++) s[i] = 'B'; // Building up "BBBB..."
        for (i = 0; i < n; i++) cin >> a[i]; // Taking the list of numbers from user

        for (i = 1; i <= n; i++) {
            int x, y;
            // Calculating two possible position where "B" will be replaced with a
            x = a[i - 1];
            y = m + 1 - a[i - 1];
            // int p will be the lowest position
            // If x < y and charecter in x position is not changed already, then p = x - 1
            // Otherwise p = y - 1 if y <= to the length of "BBBB..."
            int p = (x < y && s[x - 1] != 'A')? x - 1 : ((y <= m  && s[y - 1] != 'A')? y - 1 : x - 1);

            s[p] = 'A';
        }
        // Showing out the modified string
        for (i = 0; i < m; i++) {
            cout << s[i];
        }

        cout << endl;
    }

    return 0;
}
