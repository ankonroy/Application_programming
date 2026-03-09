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

void solve() {
    ll n;
    cin >> n;
 
    vector<ll> a(n), b(n);
 
    for (ll i = 0; i < n; i++) cin >> a[i];
    for (ll i = 0; i < n; i++) cin >> b[i];
 
    ll m;
    cin >> m;
 
    vector<ll> d(m);
    map<ll, ll> op_taken_mp, op_need_mp;
    for (ll i = 0; i < m; i++) {
        cin >> d[i];
        op_taken_mp[d[i]]++;
    }
 
    set<ll> op_need;
    // vector<ll> op_need;
 
    for (ll i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            // op_need.pb(b[i]);
            op_need.insert(b[i]);
            op_need_mp[b[i]]++;
        }
    }
 
    for (auto it : op_need) {
        if (op_need_mp[it] > op_taken_mp[it]) {
            cout << "NO" << endl;
            return;
        }
    }
 
    for (auto it : b) {
        if (it == d[m - 1]) {
            cout << "YES" << endl;
            return;
        }
    }
 
    cout << "NO" << endl;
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