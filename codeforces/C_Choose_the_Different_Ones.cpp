#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;

        cin >> n >> m >> k;

        vector<ll int> a(n), b(m);
        unordered_map<ll int, bool> mp, counteda, countedb;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < m; i++) {
            cin >> b[i];
        }

        for (ll int i = 1; i <= k; i++) {
            mp[i] = false;
            counteda[i] = false;
            countedb[i] = false;
        }


        // for (auto it : a) cout << it << " ";
        // cout << endl;

        // for (auto it : b) cout << it << " ";
        // cout << endl;

        // cout << n << m << k << endl;
        // cout << endl;



        ll int counta = 0, countb = 0;

        for (ll int i = 0; i < n; i++) {
            if (a[i] <= k) {
                // counta++;
                mp[a[i]] = true;
                counteda[a[i]] = true;
            }
        }

        for (auto it : counteda) {
            if (it.second) {
                counta++;
            }
        }

        for (ll int i = 0; i < m; i++) {
            if (b[i] <= k) {
                // countb++;
                mp[b[i]] = true;
                countedb[b[i]] = true;
            }
        }

        for (auto it : countedb) {
            if (it.second) {
                countb++;
            }
        }

        // cout << counta << " " << countb << endl;

        if (counta < k / 2 || countb < k / 2) {
            cout << "NO" << endl;
            continue;
        }

        bool flag = false;

        for (ll int i = 1; i <= k; i++) {
            if (!mp[i]) {
                cout << "NO" << endl;
                flag = true;
            }
        }

        if (flag) continue;

        cout << "YES" << endl;

    }

    return 0;
}