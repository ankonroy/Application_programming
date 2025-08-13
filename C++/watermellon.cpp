// https://codeforces.com/problemset/problem/4/A

#include<bits/stdc++.h>
using namespace std;

int main() {
    int w;
    cin >> w;

    // IF weight of the watermellon is equal to 2 it cannot be divided into equal pices
    if (w == 2) {
        cout << "NO";
        return 0;
    }

    if (w % 2 == 0) {
        cout << "YES";  // IF weight is even then it can be divided into even pices
    } else {
        cout << "NO"; // IF weight is odd then it cannot be divided into even pices
    }

    return 0;
}
