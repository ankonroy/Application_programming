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

bool cmp(pll a, pll b) {
    return a.ff > b.ff;
}

vll a(mx6);
ll n, k;
string s;

bool check(ll d) {
    char last = 'R';
    ll cnt = 0;

    for (ll i = 0; i < n; i++) {
        if (a[i] > d) {
            if (s[i] == 'B' && last != 'B') cnt++;
            last = s[i];
        }
    }

    return cnt <= k;
}

void solve() {
    cin >> n >> k;

    
    cin >> s;
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    ll l = 0, r = mx9, res = -1;

    while (l <= r) {
        ll m = (l + r) / 2;

        if (check(m)) {
            res = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }

    cout << res << endl;

    // vpll vr, vb;

    // ll sum = 0;
    // ll i;

    // for (i = 0; i < n; i++) {
    //     if (s[i] == 'R') {
    //         sum += a[i];
    //     } else {
    //         if (sum > 0) vr.pb({sum, i - 1});
    //         sum = 0;
    //     }
    // }

    // if (sum > 0) vr.pb({sum, i - 1});
    // sum = 0;
    // sort(all(vr), cmp);

    // for (i = 0; i < n; i++) {
    //     if (s[i] == 'B') {
    //         sum += a[i];
    //     } else {
    //         if (sum > 0) vb.pb({sum, i - 1});
    //         sum = 0;
    //     }
    // }

    // if (sum > 0) vb.pb({sum, i - 1});
    // sum = 0;
    // sort(all(vb), cmp);

    // for (auto it : vr) cout << it.ff << " " << it.ss << endl;
    // cout << endl;

    // for (auto it : vb) cout << it.ff << " " << it.ss << endl;
    // cout << endl;

    // ll totalr = 0, totalb = 0;

    // for (auto it : vr) totalr += it.ff;
    // for (auto it : vb) totalb += it.ff;

    // ll cnt = 1;

    // for (auto it : vr) {
    //     if (it.ss == 0 || it.ss == n - 1) {
    //         totalr -= it.ff;
    //     } else {
    //         if (cnt == k) continue;
    //         else {
    //             cnt++;
    //             totalr -= it.ff;
    //         }
    //     }
    // }

    // cnt = 0;

    // for (auto it : vb) {
    //     if (cnt < k) {
    //         cnt++;
    //         totalb -= it.ff;
    //     }
    // }

    // cout << totalr << " " << totalb << endl;
    // cout << min(totalr, totalb) << endl;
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