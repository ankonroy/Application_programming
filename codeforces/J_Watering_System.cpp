#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, a, b;
    cin >> n >> a >> b;

    vector<ll int> s(n), pref(n);

    for (ll int i = 0; i < n; i++) {
        cin >> s[i];
    }

    ll int fh = s[0];

    sort(s.begin() + 1, s.end());

    pref[0] = s[0];

    for (ll int i = 1; i < n; i++) {
        pref[i] = pref[i - 1] + s[i];
    }

    for (ll int i = n - 1; i >= 0; i--) {
        if ((1.0 * fh / pref[i]) * a >= b) {
            cout << (n - 1 - i) << endl;
            break;
        }
    }

    return 0;
}