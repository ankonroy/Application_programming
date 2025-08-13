#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 1; i < n - 1; i++) {
            ll int operation = min(min(a[i] / 2, a[i - 1]), a[i + 1]);

            a[i] = a[i] - (operation * 2);
            a[i - 1] = a[i - 1] - (operation);
            a[i + 1] = a[i + 1] - (operation);
        }

        ll int sum = 0;

        for (auto it : a) {
            sum += it;
        }

        if (sum == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}