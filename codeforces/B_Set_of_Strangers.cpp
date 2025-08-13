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

bool isValid(ll x, ll y, ll n, ll m) {
    return (x >= 0 && y >= 0 && x < n && y < m);
}

void solve() {
    ll n, m;
    cin >> n >> m;

    vector<vll> mat(n, vll (m, 0));

    map<ll, bool> mp;
    set<ll> st;

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            cin >> mat[i][j];
            st.insert(mat[i][j]);
        }
    }

    // for (ll i = 0; i < n; i++) {
    //     for (ll j = 0; j < m; j++) {
    //         cin >> mat[i][j];
    //     }
    // }

    vpll moves = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < m; j++) {
            for (auto it : moves) {
                if (isValid(i + it.ff, j + it.ss, n, m) && !mp[mat[i][j]]) {
                    mp[mat[i][j]] = (mat[i][j] == mat[i + it.ff][j + it.ss]);
                }
            }
        }
    }

    // cout << isValid(0, 3, n, m) << endl;
    ll ans = 0;
    bool twice_exist = false;

    for (auto it : st) {
        // cout << it.ff << " " << it.ss << endl;
        if (mp[it]) {
            ans += 2;
            twice_exist = true;
        } else {
            ans++;
        }
    }

    if (twice_exist) ans -= 2;
    else ans--;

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