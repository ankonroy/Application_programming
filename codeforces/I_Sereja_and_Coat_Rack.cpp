#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, d;
    cin >> n >> d;

    vector<ll int> a(n), pref(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll int m;
    cin >> m;

    sort(a.begin(), a.end());

    pref[0] = a[0];

    for (ll int i = 1; i < n; i++) {
        pref[i] = pref[i - 1] + a[i];
    }

    if (m <= n) {
        cout << pref[m - 1] << endl;
    } else {
        cout << pref[n - 1] - (m - n) * d << endl;
    }


    return 0;
}