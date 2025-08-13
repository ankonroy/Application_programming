#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(2 * n, 0);

        for (ll int i = 0; i < 2 * n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        ll int m = (a.size() / 2);
        cout << abs(a[m] - a[m - 1]) << endl;
    }

    return 0;
}