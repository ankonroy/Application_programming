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

ll fact[mx5];
ll inv_fact[mx5];

ll pw(ll a, ll b) {
    ll res = 1;

    while (b > 0) {
        if (b & 1) res = (res * a) % mx9;
        a = (a * a) % mx9;
        b >>= 1;
    }

    return res;
}

void precompute() {
    fact[0] = 1;
    for (ll i = 1; i <= mx5; i++) fact[i] = ((fact[i - 1] * i) % mx9);

    inv_fact[mx5] = pw(fact[mx5], mx9 - 2);
    for (ll i = mx5 - 1; i >= 0; i--) inv_fact[i] = (inv_fact[i + 1] * (i + 1)) % mx9;
}

ll comb(ll n, ll r) {
    if (n < r) return 0LL;
    // ll res = 1;

    // for (ll i = n, j = 1; i > r; i--, j++) {
    //     res *= i;
    //     res %= mx9;
    //     res /= j;
    // }

    // return res;

    return (fact[n] * ((inv_fact[r] * inv_fact[n - r]) % mx9)) % mx9;
}

void solve() {
    ll n, k;
    cin >> n >> k;
    
    vll a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    ll ones = 0;

    for (auto it : a) ones += it;

    ll need = (k / 2) + 1;

    ll ans = 0;

    for (ll cnt_ones = (k / 2) + 1; cnt_ones <= min(k, ones); cnt_ones++) {
        ans += ((comb(ones, cnt_ones) * comb(n - ones, k - cnt_ones)) % mx9);
        ans %= mx9;
    }

    cout << ans << endl;
}

int main() {
    fast;
    ll t; cin >> t;
    ll n = t;

    precompute();

    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}