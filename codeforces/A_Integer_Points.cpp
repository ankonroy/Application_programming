#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;
        vector<ll int> p(n);

        ll int podd = 0, peven = 0;
        ll int qodd = 0, qeven = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> p[i];
            if (p[i] % 2 == 0) {
                peven++;
            } else {
                podd++;
            }
        }

        ll int m;
        cin >> m;
        vector<ll int> q(m);

        for (ll int i = 0; i < m; i++) {
            cin >> q[i];
            if (q[i] % 2 == 0) {
                qeven++;
            } else {
                qodd++;
            }
        }

        ll int count = (podd * qodd) + (peven * qeven);

        cout << count << endl;
    }

    return 0;
}