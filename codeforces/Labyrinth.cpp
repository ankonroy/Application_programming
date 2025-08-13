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
 
// string graph[1010];
char graph[1010][1010];
char track[1010][1010];
bool visited[1010][1010];
char mp[4];
int dist[1010][1010];
pair<int, int> source, destination;
int n, m;

vector<pair<int, int>> movements = {
    {0, 1}, {1, 0}, {0, -1}, {-1, 0}
};

bool isValid(int x, int y) {
    return (x >= 0 && y >= 0 && x < n && y < m && graph[x][y] != '#');
}
 
void reset() {
    for (int i = 0; i < 1010; i++) {
        for (int j = 0; j < 1010; j++) {
            track[i][j] = 'F';
        }
    }
}

void bfs() {
    mp[0] = 'R';
    mp[1] = 'D';
    mp[2] = 'L';
    mp[3] = 'U';

    // map<pair<int, int>, char> mp2;
    char mp2[4][4];

    // mp2[{0, 1}] = 'R';
    // mp2[{1, 0}] = 'D';
    // mp2[{0, -1}] = 'L';
    // mp2[{-1, 0}] = 'U';

    mp2[1][2] = 'R';
    mp2[2][1] = 'D';
    mp2[1][0] = 'L';
    mp2[0][1] = 'U';

    queue<pair<int, int>> que;
    que.push(source);
 
    visited[source.ff][source.ss] = true;

    while (!que.empty()) {
        pair<int, int> v = que.front();
        que.pop();

        for (int i = 0; i < 4; i++) {
            int x = v.ff + movements[i].ff;
            int y = v.ss + movements[i].ss;
 
            if (!isValid(x, y)) continue;
            if (visited[x][y]) continue;
 
            visited[x][y] = true;
            que.push({x, y});
            track[x][y] = mp2[movements[i].ff + 1][movements[i].ss + 1];
            dist[x][y] = dist[v.ff][v.ss] + 1; 
            if (x == destination.ff && y == destination.ss) return;
        }
    }
}

void solve() {
    reset();
    // cin >> n >> m;
    scanf("%d %d", &n, &m);

    // cout << n << " " << m << endl;

    string temp;

    char ch;
 
    // for (int i = 0; i < n; i++) {
    //     cin >> temp;
    //     graph[i] = temp;
    //     cout << graph[i] << endl;
    // }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf(" %c", &ch);
            graph[i][j] = ch;

            if (graph[i][j] == 'A') {
                source.ff = i;
                source.ss = j;
            }
 
            if (graph[i][j] == 'B') {
                destination.ff = i;
                destination.ss = j;
            }
        }
        // cout << endl;
    }

    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         if (graph[i][j] == 'A') {
    //             source.ff = i;
    //             source.ss = j;
    //         }
 
    //         if (graph[i][j] == 'B') {
    //             destination.ff = i;
    //             destination.ss = j;
    //         }
    //     }
    // }
 
    bfs();
 
    // pair<ll, ll> start = destination, before;
    int x = destination.ff;
    int y = destination.ss;
    // string answer = "";
    char answer[dist[x][y]];

    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << graph[i][j];
    //         // cout << track[i][j];
    //     }
    //     cout << endl;
    // }

    if (!visited[x][y]) {
        // cout << "NO" << endl;
        printf("NO\n");
        return;
    }

    int idx = 0;

    while (!(x == source.ff && y == source.ss)) {
        // answer = track[x][y] + answer;
        answer[idx] = track[x][y];
        idx++;
        if (track[x][y] == 'R') {
            y--;
        } else if (track[x][y] == 'D') {
            x--;
        } else if (track[x][y] == 'L') {
            y++;
        } else if (track[x][y] == 'U') {
            x++;
        }
    }

    // int sz = answer.size();
    int sz = dist[destination.ff][destination.ss];

    // cout << "YES" << endl;
    printf("YES\n");
    // cout << answer.size() << endl;
    printf("%d\n", sz);
    // cout << answer << endl;
    for (int i = sz - 1; i >= 0; i--) printf("%c", answer[i]);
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