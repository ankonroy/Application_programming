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

vll bin(32);

void solve() {
    ll n, q;
    cin >> n >> q;
    
    vll a(n, 0LL), vec(32, 0LL);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    vll pre_or(n + 1), post_or(n + 1);

    for (ll i = 0; i < n; i++) {
        ll val = a[i];

        for (ll j = 31; j >= 0; j--) {
            if (val >= bin[j]) {
                vec[j]++;
                val -= bin[j];
            }
        }
    }

    // pre_or[0] = 0;
    // post_or[n] = 0;

    // for (ll i = 1; i <= n; i++) pre_or[i] = pre_or[i - 1] | a[i - 1];
    // for (ll i = n - 1; i >= 0; i--) post_or[i] = post_or[i + 1] | a[i];

    // for (auto it : post_or) cout << it << " ";
    // cout << endl;

    // cout << pre_or[n] << endl;

    ll ans = 0;

    for (ll i = 0; i < 32; i++) {
        if (vec[i] != 0) {
            ans += bin[i];
        }
    }

    cout << ans << endl;

    for (ll i = 0; i < q; i++) {
        ll x, v;
        cin >> x >> v;

        ll val = a[x - 1];

        for (ll j = 31; j >= 0; j--) {
            if (val >= bin[j]) {
                vec[j]--;
                val -= bin[j];
            }
        }

        a[x - 1] = v;

        val = a[x - 1];

        for (ll j = 31; j >= 0; j--) {
            if (val >= bin[j]) {
                vec[j]++;
                val -= bin[j];
            }
        }

        ans = 0;

        for (ll i = 0; i < 32; i++) {
            if (vec[i] != 0) {
                ans += bin[i];
            }
        }

        // ll ans = pre_or[x - 1] | v | post_or[x];

        // pre_or[x] = (pre_or[x - 1] | v);
        
        // for (auto it : pre_or) cout << it << " ";
        // cout << endl;

        cout << ans << endl;
    }
}

int main() {
    fast;
    ll t; cin >> t;
    ll n = t;

    ll val = 1;

    for (ll i = 0; i < 32; i++) {
        bin[i] = val;
        val *= 2;
    }

    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}