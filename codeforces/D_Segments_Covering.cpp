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
#define mod		998244353
#define PI		3.141592653589793238462643383279502884L

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}
ll n, m;
vector<vll> vec(mx5, vll (4));

bool cmp(vll &a, vll &b) {
    return a[1] < b[1];
}

ll calculate(ll p, ll q) { 
    ll expo = mod - 2;

    while (expo) { 
        if (expo & 1) { 
            p = (p * q) % mod; 
        } 
        q = (q * q) % mod; 
 
        expo >>= 1; 
    }
    return p; 
} 

// vpll prob;
vll prob;

ll func(ll l, ll lob, ll hor, ll idx) {
    if (l > m) {
        prob.pb(calculate(lob, hor));
    }

    // ll cnt = 0;

    for (ll i = idx; i < n; i++) {
        if (l == vec[i][0]) {
            func(vec[i][1] + 1, lob * vec[i][2] % mod, hor * vec[i][3] % mod, idx + 1);
        }
    }

    // if (cnt == 0) {

    // }


}


void solve() {
    cin >> n >> m;

    for (ll i = 0; i < n; i++) {
        cin >> vec[i][0] >> vec[i][1] >> vec[i][2] >> vec[i][3];
    }

    sort(vec.begin(), vec.begin() + n, cmp);

    // func(1, 1, 1, 0);

    // for (ll i = 0; i < n; i++) {
    //     cout << vec[i][0] << " " << vec[i][1] << " " << vec[i][2] << " " << vec[i][3] << endl;
    // }


    cout << calculate(5, 18) << endl;

    ll ans = 0;

    for (auto it : prob) {
        ans += it;
        ans %= mod;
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