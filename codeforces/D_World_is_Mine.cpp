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
    
vector<int> vec;
int dp[5010][5010];
int sz;
    
int func(int idx, int gm) {
    if (idx == sz) {
        return 0;
    }
    
    if (dp[idx][gm] != -1) return dp[idx][gm];
    
    // ll temp;
    
    if (gm >= vec[idx]) {
        return dp[idx][gm] = max(1 + func(idx + 1, gm - vec[idx]), func(idx + 1, gm + 1));
    } else {
        return dp[idx][gm] = func(idx + 1, gm + 1);
    }
    
    // return dp[idx][gm] = temp;
}
    
void solve() {
    // memset(dp, -1, sizeof dp);
    vec.clear();

    int n;
    cin >> n;
    
    vector<int> a(n);
    map<int, int> mp;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    for (auto it : mp) {
        vec.pb(it.second);
    }
    
    sz = vec.size();

    for (ll i = 0; i <= sz; i++) {
        for (ll j = 0; j <= sz; j++) {
            dp[i][j] = -1;
        }
    }

    cout << sz - func(0, 0) << endl;
}
    
int main() {
    fast;
    int t; cin >> t;
    // ll n = t;
    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}