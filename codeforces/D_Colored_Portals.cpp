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
    ll n, q;
    cin >> n >> q;
    
    vector<string> a(n + 1);

    // vll bg, br, by, gr, gy, ry;
    vector<vll> mat(6);
    vector<string> strs = {"BG", "BR", "BY", "GR", "GY", "RY"};
    
    for (ll i = 1; i <= n; i++) {
        cin >> a[i];

        for (ll j = 0; j < 6; j++) {
            if (strs[j] == a[i]) {
                mat[j].pb(i);
                break;
            }
        }
    }

    // for (auto row : mat) {
    //     for (auto it : row) {
    //         cout << it << " ";
    //     }
    //     cout << endl;
    // }

    // for (ll i = 1; i <= n; i++) {
    //     bg[i] += bg[i - 1];
    //     br[i] += br[i - 1];
    //     by[i] += by[i - 1];
    //     gr[i] += gr[i - 1];
    //     gy[i] += gy[i - 1];
    //     ry[i] += ry[i - 1];
    // }

    map<string, string> mp;

    mp["BG"] = "RY";
    mp["RY"] = "BG";
    mp["BR"] = "GY";
    mp["GY"] = "BR";
    mp["BY"] = "GR";
    mp["GR"] = "BY";

    for (ll i = 0; i < q; i++) {
        ll x, y;
        cin >> x >> y;

        if (x > y) swap(x, y);

        if (mp[a[x]] == a[y]) {
            ll l = -1, r = n + 1;

            for (ll j = 0; j < 6; j++) {
                if (a[x] == strs[j] || a[y] == strs[j]) continue;

                auto it = lower_bound(all(mat[j]), x);
                if (it != mat[j].begin()) {
                    it--;
                    l = max(l, *it);
                }

                it = upper_bound(all(mat[j]), x);
                if (it != mat[j].end()) {
                    r = min(r, *it);
                }
            }

            // cout << l << " " << r << endl;

            if (l == -1 && r == n + 1) {
                cout << -1 << endl;
                continue;
            }

            if (l == -1) {
                cout << abs(x - r) + abs(y - r) << endl;
            } else if (r == n + 1) {
                cout << abs(x - l) + abs(y - l) << endl;
            } else {
                cout << min(abs(x - r) + abs(y - r), abs(x - l) + abs(y - l)) << endl;
            }
        } else {
            cout << abs(x - y) << endl;
        }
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