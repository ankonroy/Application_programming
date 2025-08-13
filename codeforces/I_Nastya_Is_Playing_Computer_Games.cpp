#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n >> k;

    if (n == 2) {
        cout << 6 << endl;
        return 0;
    }

    

    if (n % 2 == 0) {
        if (k <= n / 2) {
            cout << 7 + (k - 2) * 4 + (n - k) * 3 << endl;
        } else {
            cout << 7 + (n - k - 1) * 4 + (k - 1) * 3 << endl;
        }
    } else {
        if (k <= (n * 1) / 2) {
            cout << 7 + (k - 2) * 4 + (n - k) * 3 << endl;
        } else {
            cout << 7 + (n - k - 1) * 4 + (k - 1) * 3 << endl;
        }
    }

    return 0;
}