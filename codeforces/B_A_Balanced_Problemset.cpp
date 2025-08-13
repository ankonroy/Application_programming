#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool check_prime(ll int n) {
    for (ll int i = 2; i * i < n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int x, n, res = 1, fres = 1, temp;
        cin >> x >> n;
        // scanf("%lld %lld", &x, &n);

        if (n == 1) {
            cout << x << endl;
            continue;
        }

        ll int ans = 1;

        for (ll int i = 1; i * i <= x; i++) {
            if (x % i == 0) {
                if (x / i >= n) {
                    ans = max(ans, i);
                }

                if (i >= n) {
                    ans = max(ans, x / i);
                }
            }
        }

        cout << ans << endl;
        // printf("%lld\n", ans);


    }

    return 0;
}