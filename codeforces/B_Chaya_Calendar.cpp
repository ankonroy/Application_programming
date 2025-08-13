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

        for (ll int i = 1; i < n; i++) {
            if (a[i] <= a[i - 1]) {
                a[i] = ((a[i - 1] / a[i]) + 1) * a[i];
            }
        }

        cout << a[n - 1] << endl;
    }

    return 0;
}