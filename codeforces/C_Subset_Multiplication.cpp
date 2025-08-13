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
    ll n;
    cin >> n;
    
    vll b(n);
    
    for (ll i = 0; i < n; i++) cin >> b[i];

    // ll ans = 1;

    // for (ll i = n - 1; i >= 1; i--) {
    //     // while ((b[i - 1] % ans != 0) && (b[i] % (b[i - 1] / ans) != 0)) {
    //     //     ans++;
    //     // }
    //     if (ans > b[i - 1]) break;

    //     while (true) {
    //         // cout << ans << " ";
    //         if (b[i] % b[i - 1] == 0) break;

    //         if (b[i - 1] % ans == 0) {
    //             if (b[i] % (b[i - 1] / ans) == 0) break;
    //         }
    //         ans++;
    //     }
    //     // cout << endl;

    //     // b[i - 1] /= ans;
    // }

    // for (ll i = 0; i < n - 1; i++) {
    //     if (b[i + 1] % b[i] != 0) {
    //         while (b[i] % ans != 0)
    //     }
    // }

    ll cnt = 0;
    vll prs1, prs2;

    for (ll i = 0; i < n - 1; i++) {
        if (b[i + 1] % b[i] != 0) {
            if (cnt == 0) {
                for (ll j = 2; j * j <= b[i]; j++) {
                    if (b[i] % j == 0) {
                        if (b[i + 1] % (b[i] / j) == 0) prs1.pb(j);
                        if (b[i + 1] % j == 0) prs1.pb((b[i] / j));
                    }
                }
                cnt++;
            } else {
                for (auto it : prs1) {
                    if (b[i] % it == 0) {
                        if (b[i + 1] % (b[i] / it) == 0) prs2.pb(it);
                    }
                }
                prs1 = prs2;
                prs2 = {};
            }
        }
    }

    if (prs1.size() == 0) cout << 1 << endl;
    else cout << prs1[0] << endl;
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