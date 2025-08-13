#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n + 1), b(n + 1);

        for (ll int i = 1; i <= n; i++) {
            cin >> a[i];
            b[i] = a[i];
        }

        swap(a[1], a[k]);

        ll int ans1 = 0, ans2 = 0;

        for (ll int i = 2; i <= n; i++) {
            if (a[i] < a[1]) {
                ans1++;
            } else {
                break;
            }
        }

        for (ll int i = 1; i <= n; i++) {
            if (b[i] > b[k]) {
                swap(b[i], b[k]);
                k = i;
                break;
            } else if (b[i] == b[k]) {
                break;
            }
        }

        if (k != 1) ans2++;

        for (ll int i = k + 1; i <= n; i++) {
            if (b[i] < b[k]) {
                ans2++;
            } else {
                break;
            }
        }

        cout << max(ans1, ans2) << endl;


    }

    return 0;
}