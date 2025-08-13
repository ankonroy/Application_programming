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

        ll int first, last;

        for (ll int i = 0; i < n; i++) {
            if (a[i] == 1) {
                first = i;
                break;
            }
        }

        for (ll int i = n - 1; i >= 0; i--) {
            if (a[i] == 1) {
                last = i;
                break;
            }
        }

        ll int ans = 0;

        for (ll int i = last, j = last; i > first && j > first; ) {
            while (j > first && a[j] == 1) {
                j--;
            }

            if (j == first) {
                break;
            } else {
                a[j] = 1;
                a[i] = 0;
                ans++;
                i--;
            }
        }

        cout << ans << endl;
    }

    return 0;
}   