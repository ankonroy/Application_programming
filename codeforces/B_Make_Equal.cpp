#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, sum = 0, avg;
        cin >> n;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }

        avg = sum / n;

        ll int extra = 0;

        bool flag = true;

        for (auto it : a) {
            extra += (it - avg);

            if (extra < 0) {
                flag = false;
                cout << "NO" << endl;
                break;
            }
        }

        if (flag) cout << "YES" << endl;
    }

    return 0;
}