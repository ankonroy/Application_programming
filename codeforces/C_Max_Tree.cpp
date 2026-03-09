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

vector<vll> graph[mx5];
bool visited[mx5];
ll per[mx5];

// void bfs(ll v) {
//     queue<ll> que;
//     que.push(v);

//     visited[v] = true;

//     ll high = per[v] + 1;
//     ll low = per[v] - 1;

//     while (!que.empty()) {
//         ll v = que.front();
//         que.pop();
//         for (auto u : graph[v]) {
//             if (!visited[u]) {
//                 visited[u] = true;
//                 que.push(u);
//             }
//         }
//     }
// }

ll high = 1;
ll low = -1;

void dfs(ll u) {
    visited[u] = true;

    // ll high = per[u] + 1;
    // ll low = per[u] - 1;

    for (auto arr : graph[u]) {
        ll v = arr[0];
        ll x = arr[1];
        ll y = arr[2];

        if (!visited[v]) {

            // cout << u << " " << v << endl;
            if (u < v) {
                if (x < y) {
                    per[v] = high;
                    high++;
                } else {
                    per[v] = low;
                    low--;
                }
            } else {
                if (x < y) {
                    per[v] = low;
                    low--;
                } else {
                    per[v] = high;
                    high++;
                }
            }
            dfs(v);
        }
    }
}

void solve() {
    ll n;
    cin >> n;

    for (ll i = 1; i <= n; i++) {
        graph[i] = {};
        visited[i] = false;
        per[i] = 0;
        high = 1;
        low = -1;
    }

    ll u, v, x, y;

    for (ll i = 0; i < n - 1; i++) {
        cin >> u >> v >> x >> y;

        graph[u].pb({v, x, y});
        graph[v].pb({u, x, y});
    }

    dfs(1);

    // for (ll i = 1; i <= n; i++) dfs(i);

    ll mn = LLONG_MAX;

    for (ll i = 1; i <= n; i++) {
        mn = min(mn, per[i]);
    }

    for (ll i = 1; i <= n; i++) {
        per[i] += (mn * -1) + 1;
    }

    for (ll i = 1; i <= n; i++) cout << per[i] << " ";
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