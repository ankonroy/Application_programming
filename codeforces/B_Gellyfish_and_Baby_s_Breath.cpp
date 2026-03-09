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
#define mod		998244353
#define PI		3.141592653589793238462643383279502884L

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

ll powMod(ll base, ll exponent) {
    long long result = 1;
    base %= mod;

    while (exponent > 0) {
        if (exponent % 2 == 1) {
            result = (result * base) % mod;
        }

        base = (base * base) % mod;
        exponent /= 2;
    }
    
    return result;
}

void solve() {
    ll n;
    cin >> n;
    
    vll p(n), q(n), r(n);
    
    for (ll i = 0; i < n; i++) cin >> p[i];
    for (ll i = 0; i < n; i++) cin >> q[i];

    ll maxp_idx = -1, maxq_idx = -1;
    ll maxp = -1, maxq = -1;

    for (ll i = 0; i < n; i++) {
        if (p[i] > maxp) {
            maxp = p[i];
            maxp_idx = i;
        }

        if (q[i] > maxq) {
            maxq = q[i];
            maxq_idx = i;
        }

        if (p[maxp_idx] > q[maxq_idx]) {
            r[i] = powMod(2, p[maxp_idx]) + powMod(2, q[i - maxp_idx]);
        } else if (p[maxp_idx] == q[maxq_idx]) {
            r[i] = powMod(2, p[maxp_idx]) + powMod(2, max(q[i - maxp_idx], p[i - maxq_idx]));
        } else {
            r[i] = powMod(2, q[maxq_idx]) + powMod(2, p[i - maxq_idx]);
        }

        r[i] %= mod;
    }

    for (auto it : r) cout << it << " ";
    cout << endl;
}

int main() {
    fast;
    ll t; cin >> t;
    ll n = t;
    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}