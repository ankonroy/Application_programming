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

ll dp[1010][1010];

ll grid(ll i, ll j, vector<string> &mat) {
    if (i == 0 && j == 0) return 1;

    if (dp[i][j] != -1) return dp[i][j];

    ll ans = 0;

    if (i != 0 && mat[i - 1][j] != '*') ans += grid(i - 1, j, mat);
    if (j != 0 && mat[i][j - 1] != '*') ans += grid(i, j - 1, mat);

    return dp[i][j] = ans % mod;
}


void solve() {
    memset(dp, -1, sizeof dp);
    ll n;
    cin >> n;
    vector<string> mat;

    for (ll i = 0; i < n; i++) {
        string s;
        cin >> s;
        mat.pb(s);
    }

    if (mat[n - 1][n - 1] == '*' || mat[0][0] == '*') {
        cout << 0 << endl;
        return;
    }

    cout << grid(n - 1, n - 1, mat) << endl;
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