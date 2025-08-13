#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, t;
    cin >> n >> t;

    vector<ll int> a(n, 0);

    for (ll int i = 1; i < n; i++) {
        cin >> a[i];
    }

    // for (auto it : a) cout << it << " ";
    // cout << endl;

    for (ll int i = 1; i <= n;) {
        if (i == t) {
            cout << "YES" << endl;
            break;
        } else if (i < t) {
            i += a[i];
        } else if (i > t) {
            cout << "NO" << endl;
            break;
        }
    }

    return 0;
}