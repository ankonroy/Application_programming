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

bool cmp1(pll x, pll y) {
    if (x.ff > y.ff) return false;
    else if (x.ff < y.ff) return true;
    else {
        if (x.ss > y.ss) return true;
        else return false;
    }
}

bool cmp2(pll x, pll y) {
    if (x.ss > y.ss) return true;
    else if (x.ss < y.ss) return false;
    else {
        if (x.ff > y.ff) return false;
        else return true;
    }
}

bool cmp(pll x, pll y) {
    if (x.ss - x.ff > y.ss - y.ff) return true;
    else if (x.ss - x.ff < y.ss - y.ff) return false;
    else {
        if (x.ss < y.ss) return false;
        else return true;
    }
}

void solve() {
    ll n;
    cin >> n;
    
    vpll a(n), b, c;
    
    for (ll i = 0; i < n; i++) cin >> a[i].ff >> a[i].ss;

    b = a;
    c = a;

    sort(all(b), cmp);
    // reverse(all(b));
    // sort(all(c), cmp2);
    pll out = {0, 0}, in = {0, 0};

    for (auto it : b) cout << it.ff << " " << it.ss << endl;

    for (ll i = n - 1; i >= 1; i--) {
        if (b[0].ff <= b[i].ff && b[0].ss >= b[i].ss) {
            out = b[0];
            in = b[i];
            break;
        }
    }

    ll ans_i = -1, ans_j = -1;

    for (ll i = 0; i < n; i++) {
        if (a[i].ff == in.ff && a[i].ss == in.ss) {
            ans_i = i + 1;
            break;
        }
    }

    for (ll i = 0; i < n; i++) {
        if (a[i].ff == out.ff && a[i].ss == out.ss && i + 1 != ans_i) {
            ans_j = i + 1;
            break;
        }
    }

    // if (ans_i != -1 && ans_j != -1) {
        cout << ans_i << " " << ans_j << endl;
        // return;
    // }

    // for (ll i = n - 1; i >= 1; i--) {
    //     if (c[0].ff <= c[i].ff && c[0].ss >= c[i].ss) {
    //         out = c[0];
    //         in = c[i];
    //         break;
    //     }
    // }

    // for (ll i = 0; i < n; i++) {
    //     if (a[i].ff == in.ff && a[i].ss == in.ss) {
    //         ans_i = i + 1;
    //         break;
    //     }
    // }

    // for (ll i = 0; i < n; i++) {
    //     if (a[i].ff == out.ff && a[i].ss == out.ss && i + 1 != ans_i) {
    //         ans_j = i + 1;
    //         break;
    //     }
    // }

    // cout << ans_i << " " << ans_j << endl;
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