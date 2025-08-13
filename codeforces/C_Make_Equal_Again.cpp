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

        ll int l = 0, r = n - 1;

        while (a[l] == a[l + 1]) l++;
        while (a[r] == a[r - 1]) r--;

        if (r <= l) {
            cout << 0 << endl;
            continue;
        }

        if (a[l] == a[r]) {
            l++;
            r--;
            cout << (r - l) + 1 << endl;
        } else if ((n - 1) - l >= r) {
            l = 0;
            r--;
            cout << (r - l) + 1 << endl;
        } else if ((n - 1) - l < r) {
            r = n - 1;
            l++;
            cout << (r - l) + 1 << endl;
        }

    }

    return 0;
}