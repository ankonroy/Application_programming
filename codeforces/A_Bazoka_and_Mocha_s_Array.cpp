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

        ll int count = 0;

        for (ll int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) count++;
        }

        if (count > 1) {
            cout << "No" << "\n";
        } else if (count == 1) {
            if (a[0] >= a[n - 1]) {
                cout << "Yes" << "\n";
            } else {
                cout << "No" << "\n";
            }
        } else {
            cout << "Yes" << "\n";
        }
    }

    return 0;
}