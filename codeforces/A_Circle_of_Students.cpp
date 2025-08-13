#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (n == 3) {
            cout << "YES" << endl;
            continue;
        }

        bool genjam = false;

        for (ll int i = 1; i < n; i++) {
            if (abs(a[i] - a[i - 1]) != 1 &&  abs(a[i] - a[i - 1]) != n - 1) {
                genjam = true;
                break;
            }
        }

        if (genjam) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }

        // if (rise <= 1 || fall <= 1) {
        //     cout << "YES" << endl;
        // } else {
        //     cout << "NO" << endl;
        // }
    }

    return 0;
}