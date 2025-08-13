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

ll c[2005], k[2005];

ll parent[2005];
ll Size[2005];

void make(ll v) {
    parent[v] = v;
    Size[v] = 1;
}

ll find(ll v) {
    if (v == parent[v]) return v;
    return parent[v] = find(parent[v]);
}

void Union(ll a, ll b) {
    // cout << "hello" << endl;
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

    vpll cities(n + 1);

    for (ll i = 1; i <= n; i++) {
        cin >> cities[i].ff >> cities[i].ss;
    }

    for (ll i = 1; i <= n; i++) {
        cin >> c[i];
    }

    for (ll i = 1; i <= n; i++) {
        cin >> k[i];
    }

    // cout << "Hello" << endl;

    // for (ll i = 1; i <= n; i++) {
    //     cout << cities[i].ff << " " << cities[i].ss << endl;
    // }

    // for (ll i = 1; i <= n; i++) {
    //     cout << c[i];
    // }

    // for (ll i = 1; i <= n; i++) {
    //     cout << k[i];
    // }

    vector<pair<ll, pll>> edges;

    for (ll i = 1; i <= n; i++) {
        edges.pb({c[i], {0LL, i}});
    }

    for (ll i = 1; i <= n; i++) {
        for (ll j = i + 1; j <= n; j++) {
            ll dist = abs(cities[i].ff - cities[j].ff) + abs(cities[i].ss - cities[j].ss);
            ll cost = dist * (k[i] + k[j]);
            edges.pb({cost, {i, j}});
        }
    }

    sort(all(edges));
    
    for (ll i = 0; i <= n; i++) make(i);

    ll cost = 0;
    vll pow_stn;
    vpll con;

    for (auto edge : edges) {
        ll wt = edge.ff;
        ll u = edge.ss.ff;
        ll v = edge.ss.ss;

        if (find(u) == find(v)) continue;
        Union(u, v);

        cost += wt;

        if (u == 0 || v == 0) {
            pow_stn.pb(max(u, v));
        } else {
            con.pb({u, v});
        }
    }

    cout << cost << endl;
    cout << pow_stn.size() << endl;
    for (auto it : pow_stn) cout << it << " ";
    cout << endl;
    cout << con.size() << endl;
    for (auto it : con) cout << it.ff << " " << it.ss << endl;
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