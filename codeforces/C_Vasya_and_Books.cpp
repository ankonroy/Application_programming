#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, st_top = 0, temp, res;

    // cin >> n;
    scanf("%lld", &n);

    ll int mp[n + 1];

    // unordered_map<ll int, ll int> mp;

    for (ll int i = 0; i < n; i++) {
        // cin >> temp;
        scanf("%lld", &temp);
        mp[temp] = i;
    }

    for (ll int i = 0; i < n; i++) {
        // cin >> temp;
        scanf("%lld", &temp);
        if (st_top <= mp[temp]) {
            res = -1 * (st_top - mp[temp] - 1);
            // cout << res << " ";
            printf("%lld ", res);

            st_top = mp[temp] + 1;
        } else {
            // cout << 0 << " ";
            printf("0 ");
        }
    }

    return 0;
}