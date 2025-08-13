#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, d, w;
        cin >> n >> k >> d >> w;

        vector<ll int> a(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]] = a[i] + w;
        }
        
        ll int ans = 1;
        ll int i = 0;

        ll int waitlimit, waitinglist, expire = mp[a[i]] + d, doses = k;

        for (ll int i = 0; i < n; i++) {
            if (a[i] <= expire && doses > 0) {
                doses--;
            } else {
                doses = k - 1;
                expire = mp[a[i]] + d;
                ans++;
            }


        }

        cout << ans << endl;
    }

    return 0;
}