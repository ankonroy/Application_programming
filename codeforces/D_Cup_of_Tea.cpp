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
#define mx5		300005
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

vpll graph[mx5];
vll happiness(mx5, 0LL);
vll dist(mx5, LLONG_MAX);
vll extra(mx5, 0LL);
vll needed(mx5, 0LL);
bool hasbranch[mx5];

ll n, k;

void func(pll n) {
    queue<pll> que;
    que.push(n);

    while (!que.empty()) {
        ll from = que.front().ff;
        ll cost = que.front().ss;
        que.pop();

        for (auto v : graph[from]) {
            ll to = v.ff;
            ll c = v.ss;
            // if ((dist[to] > c + dist[from] || happiness[to] < happiness[from] - c) && happiness[from] - c >= 0) {
            //     // dist[to] = c + dist[from];
            //     dist[to] = min(c + dist[from], dist[to]);
            //     happiness[to] = happiness[from] - c;
            //     if (hasbranch[to]) happiness[to] = k;

            //     que.push({to, dist[to]});
            // }

            if ((dist[to] > c + dist[from] || happiness[to] <= happiness[from] - c) && happiness[from] - c >= 0) {
                if (dist[to] > c + dist[from] + extra[from]) {
                    dist[to] = c + dist[from] + extra[from];
                    happiness[to] = happiness[from] - c;
                    if (hasbranch[to]) happiness[to] = k;
                    que.push({to, dist[to] + extra[to]});
                } else if ((happiness[to] < happiness[from] - c) && extra[to] > 2 * c + extra[from]) {
                    extra[to] = 2 * c + extra[from];
                    happiness[to] = happiness[from] - c;
                    if (hasbranch[to]) happiness[to] = k;
                    que.push({to, dist[to] + extra[to]});
                }
            }
        }
    }
}


// void func(vll n) {
//     queue<vll> que;
//     que.push(n);

//     while (!que.empty()) {
//         ll from = que.front()[0];
//         ll cost = que.front()[1];
//         ll ex = que.front()[2];
//         que.pop();

//         for (auto v : graph[from]) {
//             ll to = v.ff;
//             ll c = v.ss;
//             // if ((dist[to] > c + dist[from] || happiness[to] < happiness[from] - c) && happiness[from] - c >= 0) {
//             //     // dist[to] = c + dist[from];
//             //     dist[to] = min(c + dist[from], dist[to]);
//             //     happiness[to] = happiness[from] - c;
//             //     if (hasbranch[to]) happiness[to] = k;

//             //     que.push({to, dist[to]});
//             // }

//             needed[from] = max(c, needed[from]);

//             if ((dist[to] > c + dist[from] + ex || happiness[from] - c >= 0)) {
//                 if (dist[to] > c + dist[from] + ex && happiness[from] - c >= 0) {
//                     dist[to] = c + dist[from] + ex;
//                     happiness[to] = happiness[from] - c;
//                     if (hasbranch[to]) happiness[to] = k;
//                     que.push({to, dist[to], 0});
//                 } else if ((happiness[from] - c > happiness[to] && happiness[to])  ) {
//                     extra[to] = 2 * c + extra[from];
//                     happiness[to] = happiness[from] - c;
//                     if (hasbranch[to]) happiness[to] = k;
//                     que.push({to, dist[to] + extra[to]});
//                 }
//             }
//         }
//     }
// }


// void func2(ll n) {
//     queue<ll> que;
//     que.push(n);

//     while (!que.empty()) {
//         ll from = que.front();
//         // ll cost = que.front().ss;
//         que.pop();

//         for (auto v : graph[from]) {
//             ll to = v.ff;
//             ll c = v.ss;
//             // if ((dist[to] > c + dist[from] || happiness[to] < happiness[from] - c) && happiness[from] - c >= 0) {
//             //     // dist[to] = c + dist[from];
//             //     dist[to] = min(c + dist[from], dist[to]);
//             //     happiness[to] = happiness[from] - c;
//             //     if (hasbranch[to]) happiness[to] = k;

//             //     que.push({to, dist[to]});
//             // }

//             if (happiness[to] < happiness[from] - c) {
//                 extra[to] = 2 * c + extra[from];
//                 happiness[to] = happiness[from] - c;
//                 if (hasbranch[to]) happiness[to] = k;
//                 que.push({to, dist[to]});
//             }
//         }
//     }
// }

void solve() {
    cin >> n >> k;

    ll u, v, w;
    for (ll i = 1; i < n; i++) {
        cin >> u >> v >> w;
        graph[u].pb({v, w});
        graph[v].pb({u, w});
    }

    for (ll i = 1; i <= n; i++) cin >> hasbranch[i];

    for (ll i = 1; i <= n; i++) if(hasbranch[i]) happiness[i] = k;

    dist[1] = 0;

    func({1, 0});

    for (ll i = 1; i <= n; i++) {
        if (dist[i] == LLONG_MAX) {
            dist[i] = -1;
        }
    }

    for (ll i = 2; i <= n; i++) cout << dist[i] << " ";
    cout << endl;
    // for (ll i = 1; i <= n; i++) cout << extra[i] << " ";
    // cout << endl;
    // for (ll i = 1; i <= n; i++) cout << happiness[i] << " ";
    // cout << endl;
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