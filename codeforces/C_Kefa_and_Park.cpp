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

vector<vector<ll>> graph(mx5);
vector<ll> a(mx5);
vector<bool> visited(mx5);
ll dp[mx5];
ll n, m;

ll ans = 0;

void dfs(ll v, ll cat) {
    // cout << v << endl;
    visited[v] = true;
    // if (a[v] == 1) {
    //     cat++;
    // } else {
    //     cat = 0;
    // }
    // if (m < cat) return;
    if (cat > m) return;
    if (graph[v].size() == 1 && n > 2 && v != 1) {
        ans++;
        return;
    } else if (graph[v].size() == 1 && n == 2) {
        if (a[1] + a[2] <= m) {
            ans++;
            return;
        }
    }

    for (auto u : graph[v]) {
        if (!visited[u]) {
            if (cat <= m) {
                if (a[u]) {
                    dfs(u, cat + 1);
                } else {
                    dfs(u, 0);
                }
            }
        }
    }
    // ans++;
}

void solve() {
    // memset(dp, -1, sizeof dp);
    cin >> n >> m;

    for (ll i = 1; i <= n; i++) {
        cin >> a[i];
    }

    for (ll i = 0; i < n - 1; i++) {
        ll u, v;
        cin >> u >> v;
        graph[u].pb(v);
        graph[v].pb(u);
    }

    // for (ll i = 1; i <= n; i++) {
    //     cout << i << " : ";
    //     // for (ll j = 0; j < graph[i].size(); j++) {
    //     //     cout << graph[i][j] << " ";
    //     // }

    //     for (auto it : graph[i]) {
    //         cout << it << " ";
    //     }
    //     cout << endl;
    // }

    // cout << n << m << endl;

    dfs(1, a[1]);

    // for (ll i = 1; i <= n; i++) {
    //     cout << a[i];
    // }

    cout << ans << endl;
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