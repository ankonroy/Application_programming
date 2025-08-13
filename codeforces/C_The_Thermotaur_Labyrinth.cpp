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

ll dp[505][505];
ll room[505][505];
ll n;
vpll moves = {{1, 0}, {0, -1}, {0, 1}, {-1, 0}};

bool isValid(pll pr) {
    return (pr.ff >= 0 && pr.ff < n && pr.ss >= 0 && pr.ss < n);
}

ll func(ll x, ll y) {
    if (dp[x][y] != -1) return dp[x][y];

    ll next_x = -1, next_y = -1;

    ll temp = room[x][y];

    for (auto it : moves) {
        ll new_x = x + it.ff;
        ll new_y = y + it.ss;

        if (!isValid({new_x, new_y})) continue;

        if (room[new_x][new_y] < temp) {
            temp = room[new_x][new_y];
            next_x = new_x;
            next_y = new_y;
        }
    }

    if (next_x == -1 && next_y == -1) {
        return dp[x][y] = room[x][y];
    } else {
        return dp[x][y] = func(next_x, next_y);
    }
}

void solve() {
    memset(dp, -1, sizeof dp);
    
    cin >> n;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < n; j++) {
            cin >> room[i][j];
        }
    }

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < n; j++) {
            dp[i][j] = func(i, j);
        }
    }

    // dp[3][3] = func(3, 3);

    // for (ll i = 0; i < n; i++) {
    //     for (ll j = 0; j < n; j++) {
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    ll q;
    cin >> q;

    for (ll i = 0; i < q; i++) {
        ll a, b;
        cin >> a >> b;

        cout << dp[a - 1][b - 1] << endl;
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