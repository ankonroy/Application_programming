#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, temp;
        cin >> n;

        vector<ll int> a(n);

        ll int h1 = -1000005, h2 = h1, l1 = 1000005, l2 = l1;

        for (ll int i = 0; i < n; i++) {
            // cin >> a[i];
            cin >> temp;

            if (temp > h1) {
                h2 = h1;
                h1 = temp;
            } else if (temp > h2) {
                h2 = temp;
            }

            if (temp < l1) {
                l2 = l1;
                l1 = temp;
            } else if (temp < l2) {
                l2 = temp;
            }
        }

        ll int ans = (h1 - l1) + (h2 - l2);
        ans *= 2;

        cout << ans << endl;

    }

    return 0;
}