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

// char graph[1010][1010];
string graph[1010];
ll n, m;
// unordered_map<pll, bool> visited;
bool visited[1010][1010];
ll rooms = 0;
void traverse(ll i, ll j) {
    // visited[{i, j}] = true;
    visited[i][j] = true;

    if (i - 1 >= 0 && graph[i - 1][j] == '.' && !visited[i - 1] [j]) {
        traverse(i - 1, j);
    }

    if (i + 1 < n && graph[i + 1][j] == '.' && !visited[i + 1][j]) {
        traverse(i + 1, j);
    }

    if (j - 1 >= 0 && graph[i][j - 1] == '.' && !visited[i][j - 1]) {
        traverse(i, j - 1);
    }

    if (j + 1 < m && graph[i][j + 1] == '.' && !visited[i][j + 1]) {
        traverse(i, j + 1);
    }

}

void solve() {
    
    cin >> n >> m;

    for (ll i = 0; i < n; i++) {
        // for (ll j = 0; j < m; j++) {
        //     cin >> graph[i][j];
        // }
        cin >> graph[i];
    }

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (graph[i][j] == '.' && !visited[i][j]) {
                traverse(i, j);
                rooms++;
            }            
        }
    }

    cout << rooms << endl;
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