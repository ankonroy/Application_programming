#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

typedef pair<int, int>          pii;
typedef pair<ll,ll>             pll;
typedef vector<int>             vi;
typedef vector<ll>              vll;
typedef vector<pii>             vpii;
typedef vector<pll>             vpll;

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

void solve() {
    ll n;
    cin >> n;

    vector<ll> a(n), suffix(n);

    for (ll i = 0; i < n; i++) {
        cin >> a[i];
    }

    suffix[0] = a[0];

    for (ll i = 1; i < n; i++) {
        suffix[i] = suffix[i - 1] + a[i];
    }

    // for (auto it : a) cout << it << " ";
    // cout << endl;

    // for (auto it : suffix) cout << it << " ";
    // cout << endl;
    // cout << endl;

    ll ans = 0, limit = n, limit2 = n;
    unordered_map<ll, ll> mp;
    // set<ll> st;

    for (ll i = n - 1; i >= 0; i--) {
        for (ll j = i; j < limit2 && suffix[j] <= 2 * a[i]; j++) {
            if (suffix[j] == 2 * a[i]) {
                // st.insert(j);
                mp[j]++;
                limit = min(limit, j);
            }
        }

        limit2 = limit;
    }

    // for (ll i = n - 1, j = n - 1; i >= 0 && j >= 0; ) {
    //     if (suffix[j] == 2 * a[i]) {
    //         ans++;
    //         if (i == j) {
    //             i--;
    //             j--;
    //         } else {
    //             j--;
    //         }
    //     } else if (suffix[j] > 2 * a[i]) {
    //         if (i == j) {
    //             i--;
    //         } else {
    //             j--;
    //         }
    //     } else {
    //         i--;
    //     }

    //     // if (i > j) i--;
    //     if (i < 0) break;
    //     // if (suffix[j] >= 2 * a[i]) j--;
    //     if (j < 0) break;
    // }

    cout << mp.size() << endl;

    // cout << ans << endl;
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