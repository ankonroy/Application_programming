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

vector<vll> mat;

ll getSum(ll x1, ll y1, ll d) {
    if (d == 0) return 0;

    ll x2 = x1 + d - 1, y2 = y1 + d - 1;

    return mat[x2][y2] - mat[x2][y1 - 1] - mat[x1 - 1][y2] + mat[x1 - 1][y1 - 1]; 
}

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;

    mat.clear();
    mat.resize(n + 1, vll (m + 1, 0));

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= m; j++) {
            cin >> mat[i][j];
        }
    }

    for (ll i = 1; i <= n; i++) {
        for (ll j = 2; j <= m; j++) {
            mat[i][j] += mat[i][j - 1];
        }
    }

    // for (ll i = 1; i <= n; i++) {
    //     for (ll j = 1; j <= m; j++) {
    //         cout << mat[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    for (ll j = 1; j <= m; j++) {
        for (ll i = 2; i <= n; i++) {
            mat[i][j] += mat[i - 1][j];
        }
    }

    // for (ll i = 1; i <= n; i++) {
    //     for (ll j = 1; j <= m; j++) {
    //         cout << mat[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // cout << getSum(1, 1, 2) << endl;

    // ll limit = min(n, m);
    ll ans = 0;

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= m; j++) {
            ll max_len = min(n - i + 1, m - j + 1);

            ll l = 0, r = max_len, mid;

            while (l < r) {
                mid = (l + r + 1) / 2;

                if (k > (getSum(i, j, mid)) / (mid * mid)) {
                    l = mid;
                } else {
                    r = mid - 1;
                }
            }

            ans += (max_len - l);
        }
    }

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