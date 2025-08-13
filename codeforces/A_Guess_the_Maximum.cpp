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

    vector<ll> a(n);

    for (ll i = 0; i < n; i++) cin >> a[i];

    ll num = __LONG_LONG_MAX__;

    for (ll i = 1; i < n; i++) {
        num = min(num, max(a[i - 1], a[i]));
    }

    cout << num - 1 << endl;

    // ll min1 = LLONG_MAX, min2 = LLONG_MAX;
    // ll minimum = *min_element(all(a));

    // for (ll i = 0; i < n; i++) {
    //     if (a[i] != minimum) {
    //         min1 = min(min1, a[i]);
    //     }
    // }

    // if (min1 == LLONG_MAX) {
    //     min1 = minimum;
    // }


    // for (ll i = 0; i < n; i++) {
    //     if (a[i] != minimum && a[i] != min1) {
    //         min2 = min(min2, a[i]);
    //     }
    // }



    // if (min1 == minimum) {
    //     cout << min1 - 1 << endl;
    // } else {
    //     bool flag = true;

    //     for (ll i = 1; i < n; i++) {
    //         if ((a[i - 1] == minimum && a[i] == min1) || (a[i] == minimum && a[i - 1] == min1)) {
    //             flag = false;
    //         }
    //     }

    //     if (flag) {
    //         cout << min2 - 1 << endl;
    //     } else {
    //         cout << min1 - 1 << endl;
    //     }
    // }

    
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