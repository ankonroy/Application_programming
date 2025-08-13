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

    map<ll, ll> mp;

    for (auto it : a) mp[it]++;

    vll idx;
    pll ans = {-1, -1};

    for (ll i = 0; i < n; i++) {
        if (mp[a[i]] == 1) {
            if (idx.size() == 0) {
                idx.pb(i);
                // cout << "hello" << endl;
            } else {
                if (idx[idx.size() - 1] + 1 == i) {
                    idx.pb(i);
                } else {
                    if (ans.ss - ans.ff <= idx[idx.size() - 1] - idx[0]) {
                        ans = {idx[0], idx[idx.size() - 1]};
                    }
                }
            }
        }
    }

    if (idx.size() > 0 && ans.ss - ans.ff <= idx[idx.size() - 1] - idx[0]) {
        ans = {idx[0], idx[idx.size() - 1]};
        // cout << "hello" << endl;
    }

    // cout << ans.ff << " " << ans.ss << endl;

    // for (auto it : idx) cout << it << " ";
    // cout << endl;
    // cout << endl;

    // if (idx.size() == 0) {
    //     cout << 0 << endl;
    //     return;
    // }

    // vpll prs;

    // for (ll i = 0; i < idx.size(); i++) {
    //     ll l = idx[i];

    //     while (i < idx.size() && idx[i] + 1 == idx[i + 1]) {
    //         i++;
    //     }

    //     ll r = idx[i];

    //     prs.pb({l, r});
    //     // cout << l << " " << r << endl;
    // }

    // pll ans = prs[0];
    // ll dist = LLONG_MIN;

    // for (auto it : prs) {
    //     if (it.ss - it.ff > dist) {
    //         ans = it;
    //         dist = it.ss - it.ff;
    //     }
    // }

    if (ans.ff == -1) {
        cout << 0 << endl;
    } else {
        cout << ans.ff + 1 << " " << ans.ss + 1 << endl;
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