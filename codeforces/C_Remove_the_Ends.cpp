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

void solve() {
    ll n;
    cin >> n;
    
    vll a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    vll sums;

    // ll val = a[0];
    ll val = 0;

    for (ll i = 0; i < n; ) {
        // if (abs(val + a[i]) < abs(val)) {
        //     sums.pb(val);
        //     val = a[i];
        // } else {
        //     val += a[i];
        // }

        while (a[i] > 0 && i < n) {
            val += a[i];
            i++;
        }

        if (val != 0) sums.pb(val);
        val = 0;
        
        while (a[i] < 0 && i < n) {
            val += a[i];
            i++;
        }
        
        if (val != 0) sums.pb(val);
        val = 0;
    }

    // sums.pb(val);

    ll sz = sums.size();

    // for (auto it : sums) cout << it << " ";
    // cout << endl;

    if (sums[0] > 0) {
        for (ll i = 2; i < sz; i += 2) {
            sums[i] = sums[i] + sums[i - 2];
        }
    } else {
        for (ll i = 3; i < sz; i += 2) {
            sums[i] = sums[i] + sums[i - 2];
        }
    }

    if (sums[sz - 1] < 0) {
        for (ll i = sz - 3; i >= 0; i -= 2) {
            sums[i] = sums[i] + sums[i + 2];
        }
    } else {
        for (ll i = sz - 4; i >= 0; i -= 2) {
            sums[i] = sums[i] + sums[i + 2];
        }
    }

    ll ans = 0;
    if (sums[0] < 0) ans = max(abs(sums[0]), ans);
    if (sums[sz - 1] > 0) ans = max(abs(sums[sz - 1]), ans);

    for (ll i = 1; i < sz; i++) {
        if (sums[i] < 0) {
            ans = max(abs(sums[i]) + abs(sums[i - 1]), ans);
            // cout << "Hello" << endl;
        }
    }

    cout << ans << endl;

    // for (auto it : sums) cout << it << " ";
    // cout << endl;
    // cout << endl;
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