#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll int N = 1e5 + 10;

ll int dp[N];

ll int cost(ll int n, vector<ll int> &a) {
    if (n == 1) {
        return dp[1] = abs(a[1] - a[0]);
    } else if (n < 1) {
        return dp[0] = 0;
    }

    if (dp[n] != -1) return dp[n];

    return dp[n] = min(abs(a[n] - a[n - 1]) + cost(n - 1, a), abs(a[n] - a[n - 2]) + cost(n - 2, a));
}

int main() {
    memset(dp, -1, sizeof(dp));
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) cin >> a[i];

    cost(n - 1, a);

    cout << dp[n - 1] << endl;




    return 0;
}