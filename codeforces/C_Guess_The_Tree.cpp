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

ll parent[1005];
ll Size[1005];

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

    for (ll i = 1; i <= n; i++) make(i);

    vpll ans;
    map<pll, bool> mp;
    ll cnt = 0;

    for (ll i = 1; i <= n; i++) {
        for (ll j = i + 1; j <= n; j++) {
            queue<pll> que;

            // if (mp[{i, j}] || mp[{j, i}]) {
            //     continue;
            // } else {
            //     que.push({i, j});
            // }

            if (find(i) == find(j)) {
                continue;
            } else {
                que.push({i, j});
            }

            while (!que.empty()) {
                pll pr = que.front();
                que.pop();

                cout << "? " << pr.ff << " " << pr.ss << endl;
                cout << flush;

                ll val;
                cin >> val;

                if (val == pr.ff || val == pr.ss) {
                    // mp[{pr.ff, pr.ss}] = true;
                    // mp[{pr.ss, pr.ff}] = true;
                    Union(pr.ff, pr.ss);
                    ans.pb({pr.ff, pr.ss});
                } else {
                    // if (!(mp[{pr.ff, val}] || mp[{val, pr.ff}])) que.push({pr.ff, val});
                    // if (!(mp[{pr.ss, val}] || mp[{val, pr.ss}])) que.push({val, pr.ss});
                    if (find(val) != find(pr.ff)) que.push({val, pr.ff});
                    if (find(val) != find(pr.ss)) que.push({val, pr.ss});
                }
            }

            // if (cnt == n - 1) {
            //     cout << "! " << ans.size() << endl;
            //     for (auto it : ans) cout << it.ff << " " << it.ss << endl;
            // }
        }
    }

    cout << "! ";
    cout << flush;
    for (auto it : ans) {
        cout << it.ff << " " << it.ss << " ";
        cout << flush;
    }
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