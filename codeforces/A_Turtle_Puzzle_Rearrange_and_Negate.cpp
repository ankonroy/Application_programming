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

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

         ll int ans = 0;

        for (auto it : a) {
            if (it < 0) {
                ans -= it;
            } else {
                ans += it;
            }
        }

        cout << ans << endl;


    }

    return 0;
}