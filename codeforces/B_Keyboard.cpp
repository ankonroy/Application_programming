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
    ll n, m, x;
    cin >> n >> m >> x;

    vector<string> kb(n);

    for (ll i = 0; i < n; i++) cin >> kb[i];

    vpll s;

    map<char, bool> exist;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (kb[i][j] == 'S') s.pb({i, j});
            exist[kb[i][j]] = true;
            exist[kb[i][j] - 32] = true;
        }
    }

    ll q;
    cin >> q;

    string text;
    cin >> text;

    ll ans = 0;

    map<char, bool> mp;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            if (kb[i][j] != 'S') {
                float d = mx5, t;

                for (auto it : s) {
                    ll a = abs(i - it.ff);
                    ll b = abs(j - it.ss);
                    t = sqrt(a * a + b * b);
                    // t = a + b;
                    // cout << t << endl;
                    if (t <= d) d = t;
                }

                if (d <= x) mp[kb[i][j] - 32] = true;
            }
        }
    }

    for (auto it : mp) cout << it.ff << endl;

    for (auto it : text) {
        if (it == 'S') continue;
        if (it >= 'A' && it <= 'Z') {
            if (exist[it]) {
                ans += !mp[it];
                if (!mp[it]) cout << it << " ";
            } else {
                cout << -1 << endl;
                return;
            }
        } else {
            // cout << it << endl;
            if (exist[it]) {
                // ans += !mp[it];
            } else {
                cout << -1 << endl;
                return;
            }
            // cout << ans << endl;
        }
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