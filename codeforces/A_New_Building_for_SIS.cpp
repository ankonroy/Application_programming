#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, h, a, b, k;
    cin >> n >> h >> a >> b >> k;

    ll int ans = 0, ta, fa, tb, fb;

    for (ll int i = 0; i < k; i++) {
        ans = 0;
        cin >> ta >> fa >> tb >> fb;

        ans += abs(ta - tb);

        if (ta != tb) {
            if (fa > b && fb > b) {
                ans += abs(fa + fb - 2 * b);
            } else if (fa < a && fb < a) {
                ans += abs(fa + fb - 2 * a);
            } else {
                ans += abs(fa - fb);
            }
        } else {
            ans += abs(fa - fb);
        }

        cout << ans << endl;
    }


    return 0;
}