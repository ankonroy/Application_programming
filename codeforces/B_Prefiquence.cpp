#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        string a, b;
        cin >> a >> b;

        // for (ll int i = 0; i < n; i++) cin >> a[i];
        // for (ll int i = 0; i < m; i++) cin >> b[i];

        ll int count = 0, ans = 0;

        // for (ll int i = 0; i < m; i++) {
        //     ll int j = 0, k = i;
        //     while (j < n && k < m && a[j] == b[k]) {
        //         count++;
        //         j++;
        //         k++;
        //     }
        //     ans = max(ans, count);
        //     count = 0;
        // }

        for (ll int i = 0, j = 0; i < n && j < m;) {
            if (a[i] == b[j]) {
                ans++;
                i++;
                j++;
            } else {
                j++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}