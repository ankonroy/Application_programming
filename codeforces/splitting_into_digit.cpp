// https://codeforces.com/problemset/problem/1104/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declare variable for number, digit and index
    int n, k, i;
    // If number = 1, output 1 \n 1
    cin >> n;
    if (n == 1) {
        cout << n << "\n" << n;
        return 0;
    }
    // if number > 9, i = 9 else i be that number
    // find the biggest one digit number that can divide the number evenly
    for (i = n > 9? 9 : n - 1; i >= 1; i--) {
        if (n % i == 0) {
            k = n / i;
            break;
        }
    }

    cout << k << endl;
    for (int j = 1; j <= k; j++) cout << i << " ";

    return 0;
}
