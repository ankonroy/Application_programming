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

        ll int curr = 0, ans = 0;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            ans += max(0LL, a[i] - curr);
            curr = a[i];
        }

        cout << ans - 1 << endl;

        
    }

    return 0;
}