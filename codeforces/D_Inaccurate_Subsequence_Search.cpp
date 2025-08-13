#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;
        cin >> n >> m >> k;

        vector<ll int> a(n), b(m);

        for (ll int i = 0; i < n; i++) cin >> a[i];
        for (ll int i = 0; i < m; i++) cin >> b[i];

        ll int start = 0, end = m - 1;

        map<ll int, ll int> mpb, mpa;

        ll int count = 0;

        for (ll int i = start; i <= end; i++) {
            mpb[b[i]]++;
        }

        for (ll int i = start; i <= end; i++) {
            if (mpb[a[i]]) {
                count++;
                mpb[a[i]]--;
            }
        }

        mpb.clear();

        for (ll int i = start; i <= end; i++) {
            mpb[b[i]]++;
        }

        for (ll int i = start; i <= end; i++) {
            mpa[a[i]]++;
        }

        ll int ans = 0;
        if (count >= k) ans++;

        while (end < n - 1) {
            // if (mpb[a[start]] && mpa[a[start]]) {
                mpa[a[start]]--;
                if (mpb[a[start]] > mpa[a[start]]) count--;
                // count--;
            // }

            start++;
            end++;

            // if (mpb[a[end]] && mpa[a[end]]) {
                mpa[a[end]]++;
                if (mpb[a[end]] >= mpa[a[end]]) count++;
                // count++;
            // }

            if (count >= k) ans++;
        }

        cout << ans << endl;
    }

    return 0;
}