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


// vpll graph[];
bool visited[20010];
ll dist[20010];
ll n, m;

void bfs(ll n) {
    queue<ll> que;
    que.push(n);

    visited[n] = true;
    dist[n] = 0;
    while (!que.empty()) {
        ll v = que.front();
        que.pop();

        if (v == m) return;

        ll v1 = v - 1, v2 = 2 * v;

        if (!visited[v1] && v1 > 0) {
            visited[v1] = true;
            que.push(v1);
            dist[v1] = dist[v] + 1;
        }

        if (!visited[v2] && v2 < 20010) {
            visited[v2] = true;
            que.push(v2);
            dist[v2] = dist[v] + 1;
        }
    }
}

void solve() {
    // memset(dp, -1, sizeof dp);
    
    cin >> n >> m;

    // if (m < n) {
    //     cout << n - m << endl;
    //     return;
    // }

    bfs(n);

    // for (ll i = 1; i <= m; i++) cout << dist[i] << " ";
    // cout << endl;

    cout << dist[m] << endl;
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