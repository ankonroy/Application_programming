#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n);

        bool ans = true;
        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] == k) {
                ans = false;
            }
        }

        if (ans) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}