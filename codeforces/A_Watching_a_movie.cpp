#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, x, l, r;
    cin >> n >> x;

    // vector<ll int> l(n), r(n);

    ll int ans = 0, lastr = 0;

    for (ll int i = 0; i < n; i++) {
        cin >> l >> r;

        if(lastr >= l) {
            l = lastr;
        } else {
            lastr += (((l - lastr) - 1) / x) * x;
            l = lastr;
        }

        ans += (r - l);
        lastr = r;
    }

    cout << ans << endl;

    return 0;
}   