#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        
        cin >> n >> m;

        if (n > m) swap(n, m);

        vector<ll int> b(n * m);

        for (ll int i = 0; i < n * m; i++) {
            cin >> b[i];
        }

        sort(b.begin(), b.end());

        ll int max0 = b[n * m - 1];
        ll int max1 = b[n * m - 2];
        ll int min0 = b[0];
        ll int min1 = b[1];

        ll int ans = ((max0 - min0) * (m * n - n));

        ll int ans1 = (ans + (max1 - min0) * (n - 1));
        ll int ans2 = (ans + (max0 - min1) * (n - 1));

        cout << max(ans1, ans2) << endl;
    }

    return 0;
}