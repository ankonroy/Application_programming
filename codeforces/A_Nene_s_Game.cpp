#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int k, q;
        cin >> k >> q;

        vector<ll int> a(k), n(q);

        for (ll int i = 0; i < k; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < q; i++) {
            cin >> n[i];

            cout << min(n[i], a[0] - 1) << " ";
        }

        cout << endl;


    }

    return 0;
}