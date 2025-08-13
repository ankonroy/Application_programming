#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

typedef pair<int, int>          pii;
typedef pair<ll,ll>             pll;
typedef vector<int>             vi;
typedef vector<ll>              vll;
typedef vector<pii>             vpii;
typedef vector<pll>             vpll;

#define test(t)             int t; cin >> t; while(t--)
#define f(i, a, b)          for(int (i) = (a); (i) < (b); ++(i))
#define all(a)              (a).begin(), (a).end()
#define endl                "\n"
#define ff                  first
#define ss                  second
#define pb                  push_back
#define deb(x)              cout << #x << ": " << x << endl;
#define deb2(x,y)           cout << #x << ": " << x << " ~ " <<  #y << ": " << y << endl;
#define deba(arr)           cout << #arr << " ~ [ "; for(auto n: arr) cout << n << " "; cout << "]" << endl;
#define debap(arr)          cout << #arr << " ~ [ "; for(auto n: arr) cout << n.first << "-" << n.second << " "; cout << "]" << endl;
#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

#define mx9		1000000007
#define mx7		10000007
#define mx6		1000006
#define mx5		200005
#define inf		1<<30                                 
#define eps		1e-9
#define mod		1000000007
#define PI		3.141592653589793238462643383279502884L

vector<int> coins(110);
int n, x;
// vector<int> temp(110, -1);
// vector<vector<int>> dp(mx6, temp);

// int dp[110][mx6];
// int dp[mx6][110];

// int coin_combo(int x, int idx) {
//     if (x == 0) return 1;
//     if (idx < 0) return 0;
//     // if (dp[x][idx] != -1) return dp[x][idx];
//     if (dp[idx][x] != -1) return dp[idx][x];

//     int ans = 0;

//     for (int coin_val = 0; coin_val <= x; coin_val += coins[idx]) {
//         ans += coin_combo(x - coin_val, idx - 1);
//         ans = ans % mx9;
//     }

//     // return dp[x][idx] = ans % mx9;
//     return dp[idx][x] = ans % mx9;
// }

void solve() {
    // memset(dp, -1, sizeof dp);
    cin >> n >> x;

    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    vector<int> dp(x + 1, 0);

    dp[0] = 1;

    for (ll i = 0; i < n; i++) {
        for (ll j = coins[i]; j <= x; j++) {
            dp[j] += dp[j - coins[i]];
            dp[j] %= mod;
        }
    }

    cout << dp[x] << endl;

    // sort(all(coins), greater<int>());

    // cout << coin_combo(x, n - 1) << endl;
}

int main() {
    fast;
    // ll t; cin >> t;
    // ll n = t;
    // while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    // }
    return 0;
}