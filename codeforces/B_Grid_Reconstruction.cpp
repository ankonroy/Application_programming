#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        ll int a[2][n];

        a[0][0] = (2 * n);
        a[1][n - 1] = (2 * n) - 1;

        ll int curr = 1;

        for (ll int i = 0; i < n; i++) {
            a[(i + 1) % 2][i] = curr;
            curr++;
        }

        for (ll int i = 1; i < n - 1; i++) {
            a[(i) % 2][i] = curr;
            curr++;
        }

        for (ll int i = 0; i < 2; i++) {
            for (ll int j = 0; j < n; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}