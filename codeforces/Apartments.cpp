#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, k;

    cin >> n >> m >> k;

    vector<ll int> a(n), b(m);

    for (ll int i = 0; i < n; i++) cin >> a[i];
    for (ll int i = 0; i < m; i++) cin >> b[i];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    ll int ans = 0;

    for (ll int i = 0, j = 0; i < n && j < m; ) {
        if (abs(a[i] - b[j]) <= k) {
            i++;
            j++;
            ans++;
        } else if (a[i] > b[j]) {
            j++;
        } else {
            i++;
        }
    }

    cout << ans << endl;

    return 0;
}