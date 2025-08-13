#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll int i = 1, upper = a[0], ans = 0;

    for (ll int i = 1; i <= n; i++) {
        if (i > upper) {
            ans++;
            upper = a[i - 1];
        }
        if (a[i - 1] > upper) upper = a[i - 1];
    }

    // if (ans == 0 || ans == 1) {
    //     cout << ans + 1 << endl;
    // } else {
    //     cout << ans << endl;
    // }

    cout << ans + 1 << endl;

    return 0;
}