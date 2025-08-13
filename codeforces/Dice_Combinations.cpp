#include<bits/stdc++.h>
#define ll long long
using namespace std;

// ll int count = 0;

ll int dp(ll int n) {
    if (n == 0) {
        return 1;
    } else if (n < 0) {
        return 0;
    }

    return (dp(n - 1) + dp(n - 2) + dp(n - 3) + dp(n - 4) + dp(n - 5) + dp(n - 6)) % 1000000007;
}

int main() {
    ll int n;
    cin >> n;

    vector<ll int> v = {0};

    // dp(n);

    for (ll int i = 1; i <= 6; i++) v.push_back(dp(i));

    if (n <= 6) {
        cout << v[n] << "\n";
    } else {
        for (ll int i = 7; i <= n; i++) {
            v.push_back((v[i - 1] + v[i - 2] + v[i - 3] + v[i - 4] + v[i - 5] + v[i - 6]) % 1000000007);
        }
        cout << v[n] << endl;
    }

    // cout << dp(n) << "\n";

    return 0;
}