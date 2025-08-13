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

ll dp[5][mx5];

ll happiness(ll n, ll k, vector<ll> &a, vector<ll> &b, vector<ll> &c) {
    if (n < 0) return 0;

    if (dp[k][n] != -1) return dp[k][n];
    
    ll happy = LLONG_MIN;

    if (k == 1) {
        happy = max(happiness(n - 1, 2, a, b, c) + b[n], happy);
        happy = max(happiness(n - 1, 3, a, b, c) + c[n], happy);
    }

    if (k == 2) {
        happy = max(happiness(n - 1, 1, a, b, c) + a[n], happy);
        happy = max(happiness(n - 1, 3, a, b, c) + c[n], happy);
    }

    if (k == 3) {
        happy = max(happiness(n - 1, 1, a, b, c) + a[n], happy);
        happy = max(happiness(n - 1, 2, a, b, c) + b[n], happy);
    }

    return dp[k][n] = happy;
}


void solve() {
    memset(dp, -1, sizeof dp);

    ll n;
    cin >> n;

    vector<ll> a(n), b(n), c(n);

    for (ll i = 0; i < n; i++) cin >> a[i] >> b[i] >> c[i];

    ll happy = LLONG_MIN;

    happy = max(happiness(n - 2, 1, a, b, c) + a[n - 1], happy);
    happy = max(happiness(n - 2, 2, a, b, c) + b[n - 1], happy);
    happy = max(happiness(n - 2, 3, a, b, c) + c[n - 1], happy);

    cout << happy << endl;    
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