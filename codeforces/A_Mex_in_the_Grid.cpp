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

ll n, m, curr;
bool visited[505][505];
ll mat[505][505];

vector<pll> movements = {
    {0, 1}, {1, 1},
    {1, 0}, {1, -1},
    {0, -1}, {-1, -1},
    {-1, 0}, {-1, 1}
};

bool isValid(ll x, ll y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void bfs(pll source) {
    queue<pll> que;
    que.push(source);

    ll x = source.ff;
    ll y = source.ss;

    // cout << x << " " << y << endl;

    visited[x][y] = true;
    mat[x][y] = curr;
    x;
    y++;
    curr++;
    visited[x][y] = true;
    mat[x][y] = curr;
    
    while(true) {
        while(visited[x][y - 1]) {
            x++;
            y;
            if (!isValid(x, y)) return;
            curr++;
            visited[x][y] = true;
            mat[x][y] = curr;
        }

        while(visited[x - 1][y]) {
            x;
            y--;
            if (!isValid(x, y)) return;
            curr++;
            visited[x][y] = true;
            mat[x][y] = curr;
        }

        while(visited[x][y + 1]) {
            x--;
            y;
            if (!isValid(x, y)) return;
            curr++;
            visited[x][y] = true;
            mat[x][y] = curr;
        }

        while(visited[x + 1][y]) {
            x;
            y++;
            if (!isValid(x, y)) return;
            curr++;
            visited[x][y] = true;
            mat[x][y] = curr;
        }
    }



    // visited[source.ff][source.ss] = true;
    // while (!que.empty()) {
    //     pll v = que.front();
    //     que.pop();

    //     mat[v.ff][v.ss] = curr;
    //     curr++;

    //     for (auto movement : movements) {
    //         ll x = v.ff + movement.ff;
    //         ll y = v.ss + movement.ss;

    //         if (!isValid(x, y)) continue;
    //         if (visited[x][y]) continue;

    //         visited[x][y] = true;
    //         que.push({x, y});
    //     }
    // }
}

void solve() {
    // ll n;
    curr = 0;
    cin >> n;
    m = n;

    for (ll i = 0; i <= n; i++) {
        for (ll j = 0; j <= n; j++) {
            visited[i][j] = false;
        }
    }

    bfs({(n - 1) / 2, (n - 1) / 2});

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < n; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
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