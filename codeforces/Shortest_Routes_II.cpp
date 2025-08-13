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

vpll graph[505];
ll n, m, q;
vector<vector<ll>> final_dist(505, vector<ll>(505, LLONG_MAX));

void dijkstra(ll src, ll des) {
    // vector<ll> distance(n + 1, LLONG_MAX);

    // distance[src] = 0;
    final_dist[src][src] = 0;

    // queue<ll> que;
    // que.push(src);

    set<pll> st;
    st.insert({0, src});

    // while (!que.empty()) {
    //     ll node = que.front();
    //     que.pop();

    //     for (auto pr : graph[node]) {
    //         ll to_node = pr.first;
    //         ll wt = pr.second;

    //         if (distance[node] + wt < distance[to_node]) {
    //             distance[to_node] = distance[node] + wt;
    //             que.push(to_node);
    //         }
    //     }
    // }

    // while(!st.empty()) {
    //     pll node = *st.begin();
    //     st.erase(st.begin());

    //     for (auto pr : graph[node.second]) {
    //         ll to_node = pr.first;
    //         ll wt = pr.second;

    //         if (distance[node.second] + wt < distance[to_node]) {
    //             distance[to_node] = distance[node.second] + wt;
    //             st.insert({distance[to_node], to_node});
    //         }
    //     }
    // }

    while(!st.empty()) {
        pll node = *st.begin();
        st.erase(st.begin());

        for (auto pr : graph[node.second]) {
            ll to_node = pr.first;
            ll wt = pr.second;

            if (final_dist[src][node.second] + wt < final_dist[src][to_node]) {
                final_dist[src][to_node] = final_dist[src][node.second] + wt;
                st.insert({final_dist[src][to_node], to_node});
            }
        }
    }

    // return distance[des] != LLONG_MAX? distance[des] : -1;
    // return distance;
}


void solve() {
    cin >> n >> m >> q;

    ll src, des, dist;

    for (ll i = 0; i < m; i++) {
        cin >> src >> des >> dist;
        graph[src].push_back({des, dist});
        graph[des].push_back({src, dist});
    }

    for (ll i = 1; i <= n; i++) dijkstra(i, 0);

    for (ll i = 0; i < q; i++) {
        cin >> src >> des;
        // cout << dijkstra(src, des) << endl;
        if (final_dist[src][des] != LLONG_MAX) {
            cout << final_dist[src][des] << endl;            
        } else {
            cout << -1 << endl;
        }
        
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