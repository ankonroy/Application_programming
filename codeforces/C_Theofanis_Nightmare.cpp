#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;

        cin >> n;

        vector<ll int> a(n, 0);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = n - 2; i >= 0; i--) {
            a[i] = a[i + 1] + a[i];
        }

        ll int sum = a[0];

        for (ll int i = 1; i < n; i++) {
            if (a[i] > 0) {
                sum += a[i];
            }
        }

        cout << sum << endl;
    }

    return 0;
}