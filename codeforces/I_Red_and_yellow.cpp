#pragma GCC optimize("O3") 
#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef long double ld;
#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

void solve() {
    ld a, b, r;
    cin >> a >> b >> r;

    ll ans = 0;
    ld pi = atan2(1, 0);

    // cout << pi << endl;

    
    for (ll n = 3; n < 20 ;n++) {
        ld R = (r / (sin((atan2(1, 0)) / n))) - r;
        cout << R << endl;
        if (R - a >= 1e-6 && b - R <= 1e-6) ans++;
        if (R > b) break;
    }

    cout << ans << endl;
}

int main() {
    fast;
    solve();
    
    return 0;
}