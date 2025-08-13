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

bool cmp(pll &a, pll &b) {return a.ss < b.ss;}

void solve() {
    ll n;
    cin >> n;
    
    // vll x(n), y(n);
    vpll vec(n);
    
    // for (ll i = 0; i < n; i++) cin >> x[i] >> y[i];
    for (ll i = 0; i < n; i++) cin >> vec[i].ff >> vec[i].ss;

    if (n == 1) {
        cout << 1 << endl;
        return;
    }

    vpll corners;

    sort(all(vec));

    corners.pb(vec[0]);
    corners.pb(vec[n - 1]);

    sort(all(vec), cmp);

    corners.pb(vec[0]);
    corners.pb(vec[n - 1]);
    // for (auto it : vec) cout << it.ff << " " << it.ss << endl;

    // ll mxX = LLONG_MIN, mnX = LLONG_MIN;
    // ll mxY = LLONG_MIN, mnY = LLONG_MIN;

    ull ans = LLONG_MAX;

    for (auto it : corners) {
        ll mxX = LLONG_MIN, mnX = LLONG_MAX;
        ll mxY = LLONG_MIN, mnY = LLONG_MAX;
        for (auto pr : vec) {
            if (!(it.ff == pr.ff && it.ss == pr.ss)) {
                mxX = max(mxX, pr.ff);
                mnX = min(mnX, pr.ff);

                mxY = max(mxY, pr.ss);
                mnY = min(mnY, pr.ss);
            }
        }

        // cout << mxX << " " << mnX << " " << mxY << " " << mnY << endl;
        // ans = min((mxX - mnX + 1) * (mxY - mnY + 1), ans);

        if ((mxX - mnX + 1) * (mxY - mnY + 1) < ans) ans = (mxX - mnX + 1) * (mxY - mnY + 1);
    }

    // cout << max(ans, n) << endl;
    if (ans < n) ans = n;
    cout << ans << endl;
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