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


vector<vector<bool>> loop(1005, vector<bool> (1005));
vector<vector<bool>> visited(1005, vector<bool> (1005));



bool isValid(ll x, ll y, ll n, ll m) {
    return (x >= 0 && y >= 0 && x < n && y < m);
}

// bool dfs(ll currX, ll currY, ll parX, ll parY) {
//     if (mat[currX][currY] == 'L') {
//         if (isValid(currX, currY + 1)) {
//             dfs(currX, currY + 1, currX, currY);
//         } else {
            
//         }
//     }
// }

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<string> mat(n);
    for (ll i = 0; i < n; i++) cin >> mat[i];

    queue<pair<ll, ll>> que;
    vector<vector<bool>> visited(1005, vector<bool> (1005, false));

    // for (auto it : mat) cout << it << endl;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if ((i == 0 && mat[i][j] == 'U') || (i == n - 1 && mat[i][j] == 'D') || 
            (j == 0 && mat[i][j] == 'L') || (j == m - 1 && mat[i][j] == 'R')) {
                visited[i][j] = 1;
                que.push({i, j});
            }
        }
    }

    // while (!que.empty()) {
    //     auto [i, j] = que.front();
    //     que.pop();
    //     cout << i << " " << j << endl;
    // }

    // for (ll i = 0; i < n; i++) {
    //     for (ll j = 0; j < m; j++) {
    //         cout << visited[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // cout << endl;

    while (!que.empty()) {
        auto [i, j] = que.front();
        que.pop();

        // if (isValid(i - 1, j, n, m)) {
            if (isValid(i - 1, j, n, m) && !visited[i - 1][j] && (mat[i - 1][j] == 'D')) {
                visited[i - 1][j] = 1;
                que.push({i - 1, j});
            }
        // }

        // if (isValid(i + 1, j, n, m)) {
            if (isValid(i + 1, j, n, m) && !visited[i + 1][j] && (mat[i + 1][j] == 'U')) {
                visited[i + 1][j] = 1;
                que.push({i + 1, j});
            }
        // }

        // if (isValid(i, j - 1, n, m)) {
            if (isValid(i, j - 1, n, m) && !visited[i][j - 1] && (mat[i][j - 1] == 'R')) {
                visited[i][j - 1] = 1;
                que.push({i, j - 1});
            }
        // }

        // if (isValid(i, j + 1, n, m)) {
            if (isValid(i, j + 1, n, m) && !visited[i][j + 1] && (mat[i][j + 1] == 'L')) {
                visited[i][j + 1] = 1;
                que.push({i, j + 1});
            }
        // }
    }

    // for (ll i = 0; i < n; i++) {
    //     for (ll j = 0; j < m; j++) {
    //         cout << visited[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    ll ans = 0;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (mat[i][j] == '?') {
                vpll movement = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

                for (auto it : movement) {
                    if (isValid(i + it.ff, j + it.ss, n, m) && !visited[i + it.ff][j + it.ss]) {
                        ans++;
                        break;
                    }
                }
            } else {
                if (!visited[i][j]) ans++;
            }
        }
    }

    cout << ans << endl;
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