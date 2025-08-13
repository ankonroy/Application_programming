#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    ll int ans = 0, num = pow(2, n + 1) - 1;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        ans += a[i];
    }

    for (ll int i = 0; i <= num; i++) {
        ll int digit = i;
        ll int sum = 0;

        for (ll int j = 0; j < n; j++) {
            if (digit & 1) {
                sum += a[j];
            } else {
                sum -= a[j];
            }
            digit = digit >> 1;
        }

        ans = min(ans, abs(sum));
    }

    cout << ans << endl;



    return 0;
}