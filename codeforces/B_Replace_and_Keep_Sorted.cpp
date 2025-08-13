#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    // ll int t;
    // cin >> t;

    // while(t--) {
        ll int n, q, k;
        cin >> n >> q >> k;

        vector<ll int> a(n + 1), calc(n + 1);

        for (ll int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        for (ll int j = 1; j + 2 <= n; j++) {
            calc[j + 1] = (a[j + 2] - a[j] - 2);
        }

        calc[1] = (a[2] - 2);
        calc[n] = (k - a[n - 1] - 1);

        // for (auto it : calc) cout << it << " ";
        // cout << endl;

        for (ll int i = 1; i <= n; i++) {
            calc[i] += calc[i - 1];
        }

        // for (auto it : calc) cout << it << " ";
        // cout << endl;

        ll int l, r;

        for (ll int i = 0; i < q; i++) {
            cin >> l >> r;

            if (l == r) {
                cout << k - 1 << endl;
                continue;
            }

            cout << (a[l + 1] - 2) + (k - a[r - 1] - 1) + (calc[r - 1] - calc[l]) << endl;
        }



    // }

    return 0;
}