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

vll graph[110];
bool visited[110];
// map<ll, ll> dist;
ll dist[110];
ll n, k, temp;

void bfs(ll ver) {
    queue<ll> que;
    // que.push(ver);

    for (auto it : graph[ver]) {
        // cout << it << " ";
        que.push(it);
        dist[it] = 1;
        visited[it] = true;
    }

    // visited[ver] = true;
    // dist[ver] = 0;
    while (!que.empty()) {
        ll v = que.front();
        // ll rem = (v % n == 0)? n : from % n;
        que.pop();
        for (auto u : graph[v]) {
            if (dist[u] > dist[v] + 1) {
                visited[u] = true;
                dist[u] = dist[v] + 1;
                que.push(u);
            }
        }
    }
}

void solve() {
    
    cin >> n >> k;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            cin >> temp;
            if (temp) {
                graph[i].pb(j);
            }
        }
    }

    ll q;
    cin >> q;

    for (ll i = 0; i < q; i++) {
        for (ll i = 0; i < 110; i++) dist[i] = LLONG_MAX;
        ll from, to;
        cin >> from >> to;

        from = (from % n == 0)? n : from % n;
        to = (to % n == 0)? n : to % n;

        bfs(from);

        if (dist[to] == LLONG_MAX) 
            cout << -1 << endl;
        else
            cout << dist[to] << endl;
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