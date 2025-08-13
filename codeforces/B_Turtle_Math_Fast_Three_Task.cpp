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

        if (n == 1 && (a[0] % 3 == 0)) {
            cout << 0 << endl;
            continue;
        } else if (n == 1 && (a[0] % 3 != 0)) {
            cout << 1 << endl;
            continue;
        }

        ll int rem2 = 0, rem1 = 0, sum = 0;

        for (auto it : a) {
            if (it % 3 == 2) {
                rem2++;
            } else if (it % 3 == 1) {
                rem1++;
            }
            sum += it;
        }

        if (sum % 3 == 0) {
            cout << 0 << endl;
            continue;
        }

        if (sum % 3 == 1 && rem1 > 0) {
            cout << 1 << endl;
            continue;
        }

        if (sum % 3 == 1 && rem1 == 0) {
            cout << 2 << endl;
            continue;
        }

        if (sum % 3 == 2) {
            cout << 1 << endl;
            continue;
        }

    }
    return 0;
}