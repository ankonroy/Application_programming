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
    ll n, m;
    cin >> n >> m;

    vector<vll> mat(n + 1, vll (m + 1));

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= m; j++) {
            cin >> mat[i][j];
        }
    }

    map<ll, vpll> mp;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= m; j++) {
            mp[mat[i][j]].pb({i, j});
        }
    }

    ll ans = 0;

    // for (auto it : mp) {
    //     for (auto it2 : it.ss) cout << it2.ff << " " << it2.ss << endl;
    //     cout << endl;
    // }

    for (auto it : mp) {
        vpll v = it.ss;
        ll sz = v.size();

        ll sum_ff = 0;
        ll sum_ss = 0;

        vll a, b;

        for (auto it2 : v) {
            sum_ff += it2.ff;
            a.pb(it2.ff);
            sum_ss += it2.ss;
            b.pb(it2.ss);
        }

        sort(all(a));
        sort(all(b));

        // for (ll i = 1; i <= sz; i++) a[i] += a[i - 1];
        // for (ll i = 1; i <= sz; i++) b[i] += b[i - 1];

        // cout << sum_ff << " " << sum_ss << endl;

        ll sumf = 0, sums = 0, cnt = 0;

        for (ll i = 0; i < sz; i++) {
            ans += abs(sumf - cnt * a[i]);
            ans += abs(sum_ff - (sz - cnt) * a[i] - sumf);
            
            ans += abs(sums - cnt * b[i]);
            ans += abs(sum_ss - (sz - cnt) * b[i] - sums);
            
            sumf += a[i];
            sums += b[i];
            cnt++;
        }
        // cout << endl;
    }

    cout << ans << endl;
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