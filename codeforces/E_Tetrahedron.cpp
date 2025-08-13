#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

typedef tree< int, null_type, less<int>, rb_tree_tag,tree_order_statistics_node_update> ordered_set;
typedef tree<pair<int, int>,null_type,less<pair<int, int>>,rb_tree_tag,tree_order_statistics_node_update> ordered_multiset;

typedef pair<int, int>          pii;
typedef pair<ll,ll>             pll;
typedef vector<int>             vi;
typedef vector<ll>              vll;
typedef vector<pii>             vpii;
typedef vector<pll>             vpll;

#define ordered_set         tree < int ,  null_type ,  less ,  rb_tree_tag ,  tree_order_statistics_node_update >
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

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

int dp[2][mx7];

// int func (int n, int s, int d) {
//     if (n == 0) {
//         return (s == d);
//     }

//     // if (n == 1 && s == d) {
//     //     return 0;
//     // }

//     if (dp[d][n] != -1) return dp[d][n];

//     ll sum = 0;

//     if (d == 0) sum += func(n - 1, s, 1) * 3;
//     sum %= mod;
//     if (d == 1) sum += (func(n - 1, s, 1) * 2 + func(n - 1, s, 0));
//     sum %= mod;

//     // if (d != 0) sum += func(n - 1, s, 0);
//     // sum %= mod;
//     // if (d != 1) sum += func(n - 1, s, 1);
//     // sum %= mod;
//     // if (d != 2) sum += func(n - 1, s, 2);
//     // sum %= mod;
//     // if (d != 3) sum += func(n - 1, s, 3);
//     // sum %= mod;

//     return dp[d][n] = sum % mod;
// }

void solve() {
    int n;
    
    cin >> n;

    // if (n == 1) {

    // }

    // for (int i = 0; i <= n; i++) {
    //     for (int j = 0; j <= 1; j++) {
    //         // for (int k = 0; k <= 3; k++) {
    //             dp[j][i] = -1;
    //         // d
    //     }
    // }

    dp[1][0] = 1;
    dp[0][0] = 0;
    // dp[0][0] = 0;

    for (ll steps = 1; steps <= n; steps++) {
        dp[1][steps] = (dp[0][steps - 1] * 3LL) % mod;
        dp[0][steps] = (dp[1][steps - 1] + dp[0][steps - 1] * 2LL) % mod;
    }

    cout << dp[1][n] << endl;
    // cout << func(n, 0, 0) << endl;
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