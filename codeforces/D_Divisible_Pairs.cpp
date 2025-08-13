#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, x, y, count1 = 0, count2 = 0, b, c;
        cin >> n >> x >> y;

        vector<ll int> a(n);
        map<pair<ll int, ll int>, ll int> mp;

        ll int ans = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            b = a[i] % x;
            c = a[i] % y;
            ans += mp[{(x - b) % x, c}];
            mp[{b, c}]++;
        }

        cout << ans << endl;
        
    }
    return 0;
}