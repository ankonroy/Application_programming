#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, d, w;
        cin >> n >> k >> d >> w;

        vector<ll int> paiten(n);

        for (ll int i = 0; i < n; i++) {
            cin >> paiten[i];
        }

        ll int doses, packs = 0;

        for (ll int i = 0; i < n;) {
            doses = 0;
            ll int endtime = paiten[i] + w + d;

            while (paiten[i] <= endtime && i < n){
                i++;
                doses++;
            }

            packs += ceil(1.0 * doses / k);
            doses = 0;            
        }

        cout << packs << endl;
    }

    return 0;
}