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

    vector<string> mat(n);

    string s = "1543";

    for (ll i = 0; i < n; i++) cin >> mat[i];

    // for (auto it : )

    ll ans = 0;

    for (ll i = 0; i < min((n + 1)/ 2 , (m + 1) / 2); i++) {
        vector<char> v;

        // hor right
        for (ll j = i; j < m - i; j++) v.pb(mat[i][j]);
        // ver down
        for (ll j = i + 1; j < n - i; j++) v.pb(mat[j][m - i - 1]);
        // hor left
        for (ll j = m - i - 2; j >= i; j--) v.pb(mat[n - i - 1][j]);
        // ver up
        for (ll j = n - i - 2; j >= i + 1; j--) v.pb(mat[j][i]);

        // hor right
        for (ll j = i; j < m - i; j++) v.pb(mat[i][j]);
        // ver down
        for (ll j = i + 1; j < n - i; j++) v.pb(mat[j][m - i - 1]);
        // hor left
        for (ll j = m - i - 2; j >= i; j--) v.pb(mat[n - i - 1][j]);
        // ver up
        for (ll j = n - i - 2; j >= i + 1; j--) v.pb(mat[j][i]);

        for (ll i = 0; i < ((v.size() / 2)); i++) {
            ll k = 0;
            for (ll j = i; k < 4; ) {
                if (v[j] == s[k]) {
                    j++;
                    k++;
                } else {
                    break;
                }
            }
            ans += (k == 4);
        }

        // for (auto it : v) cout << it << " ";
        // cout << endl;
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