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

        sort(a.begin(), a.end(), greater<ll int>());

        ll int alice = 0, bob = 0;

        for (ll int i = 0; i < n; i += 2) {
            if (a[i] % 2 == 0) alice += a[i];
        }

        for (ll int i = 1; i < n; i += 2) {
            if (a[i] % 2 == 1) bob += a[i];
        }

        if (alice > bob) {
            cout << "Alice" << endl;
        } else if (alice < bob) {
            cout << "Bob" << endl;
        } else {
            cout << "Tie" << endl;
        }
    }

    return 0;
}