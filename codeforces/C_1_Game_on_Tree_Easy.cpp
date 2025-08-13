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

vector<ll> graph[mx5];
bool visited[mx5];

ll depth1, depth2;
bool flag;

void dfs(ll v, ll val) {
    if (graph[v].size() == 1) {
        if (val % 2 == 1) flag = true;
        return;
    }

    visited[v] = true;
    // for (auto u : graph[v]) {
    //     if (!visited[u]) {
    //         dfs(u, val + 1);
    //     }
    // }

    if (!visited[graph[v][0]]) {
        dfs(graph[v][0], val + 1);
    }

    if (!visited[graph[v][1]]) {
        dfs(graph[v][1], val + 1);
    }
}

void solve() {
    ll n, t;
    cin >> n >> t;

    ll u, v;
    for (ll i = 0; i < n - 1; i++)  {
        cin >> u >> v;
        graph[u].pb(v);
        graph[v].pb(u);
    }

    ll start;
    cin >> start;

    dfs(start, 0);

    if (flag) {
        cout << "Ron" << endl;
    } else {
        cout << "Hermione" << endl;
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