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

ll n, m;
// bool visited[mx5][mx5];
string graph[1000];
ll levels[1000][1000];
pll last;
pll man;
vpll monsters;

vector<pll> movements = {
    {0, 1}, {1, 0}, {0, -1}, {-1, 0}
};

bool isValid(ll x, ll y) {
    // cout << n << m << endl;
    return (x >= 0 && y >= 0 && x < n && y < m && graph[x][y] != '#');
}

bool isBorder(ll x, ll y) {
    return (x == 0 || y == 0 || x == n - 1 || y == m - 1);
}

void bfs(char ch) {
    if (ch == 'M') {
        queue<pll> que;

        for (auto source : monsters) {
            levels[source.ff][source.ss] = 0;
            que.push(source);
        }

        // visited[source.ff][source.ss] = true;
        while (!que.empty()) {
            pll v = que.front();
            que.pop();

            // cout << v.ff << " " << v.ss << endl;

            for (auto movement : movements) {
                ll x = v.ff + movement.ff;
                ll y = v.ss + movement.ss;

                // cout << x << " " << y << endl;
                if (!isValid(x, y)) continue;
                // if (visited[x][y]) continue;

                // visited[x][y] = true;
                if (levels[x][y] == -1) {
                    levels[x][y] = levels[v.ff][v.ss] + 1;
                    que.push({x, y});
                } else if (levels[v.ff][v.ss] + 1 < levels[x][y]) {
                    // levels[x][y] = min(levels[v.ff][v.ss] + 1, levels[x][y]);
                    levels[x][y] = levels[v.ff][v.ss] + 1;
                    que.push({x, y});
                }
                // que.push({x, y});
            }
        }
    } else {
        map<ll, char> mp;
        mp[0] = 'R';
        mp[1] = 'D';
        mp[2] = 'L';
        mp[3] = 'U';
        last.ff = -1;
        last.ss = -1;

        queue<pll> que;
        que.push(man);
        levels[man.ff][man.ss] = 0;

        while (!que.empty()) {
            pll v = que.front();
            que.pop();

            for (ll i = 0; i < 4; i++) {
                ll x = v.ff + movements[i].ff;
                ll y = v.ss + movements[i].ss;

                if (!isValid(x, y)) continue;
                // cout << x << y << end
                // if (visited[x][y]) continue;

                // visited[x][y] = true;
                // levels[x][y] = min(levels[v.ff][v.ss] + 1, levels[x][y]);
                // if (levels[x][y] > levels[v.ff][v.ss] + 1) {
                //     levels[x][y] = levels[v.ff][v.ss] + 1;
                //     graph[x][y] = mp[i];
                // }

                if (levels[x][y] == -1) {
                    levels[x][y] = levels[v.ff][v.ss] + 1;
                    que.push({x, y});
                    graph[x][y] = mp[i];

                    if (isBorder(x, y)) {
                        last.ff = x;
                        last.ss = y;
                        return;
                    }
                } else if (levels[v.ff][v.ss] + 1 < levels[x][y]) {
                    // levels[x][y] = min(levels[v.ff][v.ss] + 1, levels[x][y]);
                    levels[x][y] = levels[v.ff][v.ss] + 1;
                    que.push({x, y});
                    graph[x][y] = mp[i];

                    if (isBorder(x, y)) {
                        last.ff = x;
                        last.ss = y;
                        return;
                    }
                }

                

                // que.push({x, y});
            }
        }
    }
}

void solve() {
    memset(levels, -1, sizeof levels);

    cin >> n >> m;
    // cout << n << " " << m << endl;
    // string str;

    for (ll i = 0; i < n; i++) {
        // cin >> str;
        // graph.pb(str);
        cin >> graph[i];
    }

    // cout << isValid(0, 0) << endl;

    // for (ll i = 0; i < n; i++) {
    //     cout << graph[i] << endl;
    // }

    

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (graph[i][j] == 'M') monsters.pb({i, j});
            if (graph[i][j] == 'A') man.ff = i, man.ss = j;
        }
    }

    // for (auto it : monsters) cout << it.ff << " " << it.ss << endl;
    // cout << man.ff << " " << man.ss << endl;

    if (isBorder(man.ff, man.ss)) {
        cout << "YES" << endl;
        cout << 0 << endl;
        return;
    }

    bfs('M');
    bfs('A');

    // for (ll i = 0; i < n; i++) {
    //     for (ll j = 0; j < m; j++) {
    //         cout << levels[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // cout << endl;

    // for (ll i = 0; i < n; i++) {
    //     cout << graph[i] << endl;
    // }

    if (last.ff == -1 && last.ss == -1) {
        cout << "NO" << endl;
        return;
    }

    vector<char> vec;

    while (true) {
        if (graph[last.ff][last.ss] == 'L') {
            vec.pb('L');
            last.ss++;
            continue;
        } else if (graph[last.ff][last.ss] == 'R') {
            vec.pb('R');
            last.ss--;
            continue;
        } else if (graph[last.ff][last.ss] == 'U') {
            vec.pb('U');
            last.ff++;
            continue;
        } else if (graph[last.ff][last.ss] == 'D') {
            vec.pb('D');
            last.ff--;
            continue;
        }
        break;
    }

    reverse(all(vec));

    cout << "YES" << endl;
    cout << vec.size() << endl;
    for (auto it : vec) cout << it;
    cout << endl;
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