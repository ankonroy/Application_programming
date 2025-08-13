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

vpll graph[mx5];
ll dist[mx5];
bool visited[mx5];

void bfs(pll n) {
    // multiset<pll> st;
    // st.insert(n);

    priority_queue<pll, vpll, greater<pll>> que;
    que.push({0, 1});

    // visited[n.ss] = true;
    // while (st.size() > 0) {
    //     auto v = *st.begin();
    //     st.erase(st.begin());

    //     if (visited[v.ss]) continue;
    //     visited[v.ss] = true;
    //     for (auto u : graph[v.ss]) {
    //         if (dist[v.ss] + u.ff < dist[u.ss]) {
    //             // visited[u] = true;
    //             dist[u.ss] = dist[v.ss] + u.ff;
    //             st.insert(u);
    //         }
    //     }
    // }

    while (!que.empty()) {
        pll v = que.top();
        que.pop();

        if (visited[v.ss]) continue;
        visited[v.ss] = true;
        for (auto u : graph[v.ss]) {
            if (dist[v.ss] + u.ff < dist[u.ss]) {
                // visited[u] = true;
                dist[u.ss] = dist[v.ss] + u.ff;
                que.push({dist[u.ss], u.ss});
            }
        }
    }
}

void solve() {
    ll n, m;
    cin >> n >> m;

    for (ll i = 0; i < m; i++) {
        ll u, v, w;
        cin >> u >> v >> w;

        graph[u].pb({w, v});
    }

    // for (ll i = 1; i <= n; i++)

    for (ll i = 2; i <= n; i++) dist[i] = LLONG_MAX;
    bfs({0, 1});

    for (ll i = 1; i <= n; i++) cout << dist[i] << " ";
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