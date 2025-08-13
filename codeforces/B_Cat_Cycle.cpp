#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        ll int ans;

        if (n % 2 == 0) {
            ans = k % n;

            if (ans == 0) {
                cout << n << endl;
            } else {
                cout << ans << endl;
            }
        } else {
            ll int hrs = k;
            ll int collision = (n / 2) + 1;
            ll int extra = 0;
            while (hrs != 0) {
                ll int skips = hrs / collision;
                extra += hrs % collision;
                k += skips;
                if (extra >= collision) {
                    extra %= collision;
                    k++;
                    skips++;
                }
                hrs = skips;
            }

            ans = k % n;

            if (ans == 0) {
                cout << n << endl;
            } else {
                cout << ans << endl;
            }
        }

    }

    return 0;
}