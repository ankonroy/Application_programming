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

// set<ll> graph[mx6];
// vector<ll> graph[mx6];


void solve() {
    ll n;
    cin >> n;
    vector<vll> mat(n + 1, vll (n + 1, 0));
    set<ll> graph[n];

    ll t_edge = ((n - 1) * n ) / 2;

    ll u, v;

    // set<pll> new_edge;

    for (ll i = 1; i <= n - 1; i++) {
        cin >> u >> v;
        graph[u].insert(v);
        graph[v].insert(u);
        mat[u][v] = 1;
        mat[v][u] = 1;
    }

    // for (auto row : graph) {
    //     for (auto it : row) {
    //         cout << it << " ";
    //     }
    //     cout << endl;
    // }

    ll time = 0;

    ll curr_edge = n - 1;

    for (ll k = 0;k < 1;k++) {
        for (ll i = 1; i <= n; i++) {
            for (auto it1 : graph[i]) {
                for (auto it2 : graph[i]) {
                    if (it1 != it2 && graph[it1][it2] == 0) {
                        mat[it1][it2] = 1;
                        mat[it2][it1] = 1;
                        curr_edge++;
                    }
                }
            }
        }
        time++;
        if (curr_edge == t_edge) break;
    }



    for (auto row : graph) {
        for (auto it : row) {
            cout << it << " ";
        }
        cout << endl;
    }

    

    cout << curr_edge << endl;
    cout << t_edge << endl;
    cout << time << endl;

    // ll curr_edge = n - 1;
    // ll time = 0;

    // for (;true;) {
    //     for (ll i = 1; i <= n; i++) {
    //         for (auto it1 : graph[i]) {
    //             // cout << it1 << " ";
    //             for (auto it2 : graph[it1]) {
    //                 // cout << it2 << " ";
    //                 if (it2 != i && graph[i].find(it2) == graph[i].end()) {
    //                     new_edge.insert({i, it2});
    //                     new_edge.insert({it2, i});
    //                     // cout << i << " " << it2 << endl;
    //                 }
    //             }
    //         }
    //         // cout << endl;
    //     }

    //     for (auto it : new_edge) {
    //         u = it.ff;
    //         v = it.ss;
    //         graph[u].insert(v);
    //         graph[v].insert(u);
    //     }

    //     // for (auto it : new_edge) {
    //     //     if (k == 1) cout << it.ff << " " << it.ss << endl;
    //     // }

    //     time++;
    //     curr_edge += new_edge.size() / 2;
    //     new_edge = {};
        
    //     if (curr_edge == t_edge) break;
    // }
    
    // // cout << curr_edge << endl;
    // // cout << t_edge << endl;
    // cout << time << endl;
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