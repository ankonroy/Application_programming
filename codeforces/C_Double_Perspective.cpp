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

ll parent[mx5];
ll Size[mx5];

void make(ll v) {
    parent[v] = v;
    Size[v] = 1;
}

ll find(ll v) {
    if (v == parent[v]) return v;
    return parent[v] = find(parent[v]);
}

void Union(ll a, ll b) {
    a = find(a);
    b = find(b);

    if (a != b) {
        // parent[b] = a;
        if (Size[a] < Size[b])
            swap(a, b);
        parent[b] = a;
        Size[a] += Size[b];
    }
}

void solve() {
    ll n;
    cin >> n;

    for (ll i = 1; i <= 2 * n; i++) make(i);
    
    vpll a(n + 1);

    // set<ll> start;
    set<ll> st;
    
    for (ll i = 1; i <= n; i++) {
        cin >> a[i].ff >> a[i].ss;
        // start.insert(a[i].ff);
    }

    ll last = 0;
    vll ans;

    for (ll i = 1; i <= n; i++) {
        if (find(a[i].ff) != find(a[i].ss)) {
            ans.pb(i);
            Union(a[i].ff, a[i].ss);
        }
    }

    // vpll ans;
    // vll idxs;

    // for (auto it : start) {
    //     ll mx = LLONG_MIN, idx = 0;
    //     for (ll i = 1; i <= n; i++) {
    //         if (a[i].ff == it) {
    //             mx = max(mx, a[i].ss);
    //             idx = i;
    //         }
    //     }

    //     ans.pb({it, mx});
    //     idxs.pb(idx);
    // }

    // map<ll, bool> mp;

    // for (auto pr : ans) {
    //     for (ll i = pr.ss; i < pr.ff; i++) mp[i] = true;
    // }

    // ll ans

    // cout << idxs.size() << endl;

    // for (auto it : idxs) cout << it << " ";

    // cout << endl;

    cout << ans.size() << endl;

    for (auto it : ans) cout << it << " ";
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