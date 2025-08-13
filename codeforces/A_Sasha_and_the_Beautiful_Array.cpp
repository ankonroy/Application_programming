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

        sort(a.begin(), a.end());

        ll int sum = 0;

        for (ll int i = 1; i < n; i++) {
            sum += (a[i] - a[i - 1]);
        }

        cout << sum << endl;

    }

    return 0;
}