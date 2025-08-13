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

ll price[1010];
ll page[1010];

// ll dp[1010][mx5];

// ll max_page(ll n, ll x) {
//     if (n < 0) return 0;

//     if (dp[n][x] != -1) return dp[n][x];
    
//     ll ans = LLONG_MIN;
//     if (x - price[n] >= 0) {
//         ans = max(ans, max_page(n - 1, x - price[n]) + page[n]);
//         ans = max(ans, max_page(n - 1, x));
//     } else {
//         ans = max(ans, max_page(n - 1, x));
//     }

//     return dp[n][x] = ans;
// }

void solve() {
    // memset(dp, -1, sizeof dp);
    ll n, x;
    cin >> n >> x;

    for (ll i = 0; i < n; i++) cin >> price[i];
    for (ll i = 0; i < n; i++) cin >> page[i];

    vector<ll> dp(mx5, 0);

    // dp[0] = 0;

    for (ll i = 1; i <= x; i++) {
        for (ll j = 0; j < n; j++) {
            if (i - price[j] >= 0 && i != price[j]) {
                dp[i] = max(dp[i], dp[i - price[j]] + page[j]);
            }
        }
    }

    cout << dp[x] << endl;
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