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

ll dp[110][mx5];

ll knapsac(ll idx, ll v, vector<ll> &weight, vector<ll> &val) {
    if (v == 0) return 0;
    if (idx < 0 || v < 0) return 1e10;

    if (dp[idx][v] != -1) return dp[idx][v];
    //choose
    ll w1 = knapsac(idx - 1, v - val[idx], weight, val) + weight[idx];
    // not choose
    ll w2 = knapsac(idx - 1, v, weight, val);

    return dp[idx][v] = min(w1, w2);
}


void solve() {
    memset(dp, -1, sizeof dp);
    ll n, w;
    cin >> n >> w;

    vector<ll> weight(n), val(n);

    for (ll i = 0; i < n; i++) {
        cin >> weight[i] >> val[i];
    }

    for (ll v = 1e5; v >= 0; v--) {
        if (knapsac(n - 1, v, weight, val) <= w) {
            cout << v << endl;
            break;
        }
    }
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