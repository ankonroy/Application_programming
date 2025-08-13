#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int k, n;
        cin >> k >> n;

        vector<ll int> a(k - 1, 1);
        ll int val = n - k;

        for (ll int i = 1; i < k - 1; i++) {
            if (val >= i) {
                a[i] += i;
                val -= i;
            } else {
                a[i] += val;
                val = 0;
            }
        }

        if (val > 0) a[k - 2] += val;

        cout << 1 << " ";

        for (ll int i = 1, j = 0; j < k - 1; j++) {
            i = i + a[j];
            cout << i << " ";
        }

        cout << endl;
    }

    return 0;
}