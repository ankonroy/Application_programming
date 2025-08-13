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
 
vector<ll> graph[mx5];
bool visited[mx5];
ll par[mx5];

ll start = 0, finish = 0;
bool flag = true;
 
vector<ll> ans;
 
void dfs(ll v, ll p) {
    visited[v] = true;
    for (auto u : graph[v]) { 
        if (!visited[u]) {
            par[u] = v;
            dfs(u, v);
            if (start != 0) return;
        } else if (u != p) {
            // par[u] = v;
            start = u;
            finish = v;
        }
    }    
}
 
void solve() {
    ll n, m;
    cin >> n >> m;
 
    ll a, b;
    for (ll i = 0; i < m; i++) {
        cin >> a >> b;
        graph[a].pb(b);
        graph[b].pb(a);
    }
 
    for (ll i = 1; i <= n && !start; i++) {
        if (!visited[i]) {
            dfs(i, 0);
        }
    }

    // for (ll i = 1; i <= n; i++) cout << par[i] << " ";
    // cout << endl;

    if (start == 0) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    // while ()

    // cout << start << " " << finish << endl;

    ans.pb(start);

    while (finish != start) {
        ans.pb(finish);
        finish = par[finish];
    }

    ans.pb(finish);

    cout << ans.size() << endl;

    for (auto it : ans) cout << it << " ";    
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