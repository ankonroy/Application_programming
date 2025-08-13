#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<ll int> vec(3e5 + 10, 1);
ll int MOD = 1e9 + 7;

void prepare() {
    for (ll int i = 2; i <= 300001; i++) {
        vec[i] = (((vec[i - 1] % MOD) + ((2LL * (vec[i - 2] % MOD) * ((i - 1) % MOD)) % MOD)) % MOD);
    }
}

int main() {
    ll int t;
    cin >> t;

    prepare();

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        ll int r, c, remain = n;

        for (ll int i = 0; i < k; i++) {
            cin >> r >> c;
            remain -= 2 - (r == c);
        }

        // for (ll int i = 2; i <= remain; i++) {
        //     vec[i] = ((vec[i - 1] % MOD) + (2 * (vec[i - 2] % MOD) * ((i - 1) % MOD) % MOD) % MOD);
        // }

        cout << vec[remain] << endl;
    }

    return 0;
}