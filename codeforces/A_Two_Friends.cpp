#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> p(n + 1);
        map<ll int, bool> mp;

        for (ll int i = 1; i <= n; i++) {
            cin >> p[i];
        }

        bool flag = false;

        for (ll int i = 1; i <= n; i++) {
            if (i == p[p[i]]) {
                flag = true;
                break;
            }
        }

        if (flag) {
            cout << 2 << endl;
        } else {
            cout << 3 << endl;
        }

        // ll int ans = n;

        // for (ll int i = 1; i <= n; i++) {
        //     ll int j = i, count = 0;
        //     while(!mp[j]) {
        //         mp[j] = true;
        //         j = p[j];
        //         count++;
        //     }

        //     mp.clear();
        //     ans = min(ans, count);
        // }

        // cout << ans << endl;
    }

    return 0;
}