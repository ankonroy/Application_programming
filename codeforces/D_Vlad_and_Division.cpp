#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        ll int ans = n;

        vector<ll int> a(n), xora(n);
        map<ll int, ll int> mpa, mpxora;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            xora[i] = 2147483647 ^ a[i];
            mpa[a[i]]++;
            // mpxora[xora[i]]++;
        }

        ll int t = 0;
        // for (auto it : mpxora) {
        //     t += min(mpa[it.first], mpxora[it.first]);
        // }

        for (auto it : xora) {
            if (mpa[it] > 0) {
                mpa[it]--;
                t++;
            }
        }

        

        cout << ans - (t / 2) << endl;

    }

    return 0;
}