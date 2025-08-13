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
    ll n, k;
    cin >> n >> k;

    vector<ll> x(n), y = {0};

    ll last = 0;

    for (ll i = 0 ; i < n; i++) {
        cin >> x[i];
    }

    sort(all(x));

    ll minimum = 0, maximum = 0;

    for (auto it : x) {
        last += it;
        y.pb(last);
        minimum = min(minimum, last);
        maximum = max(maximum, last);
    }

    // ll idx1 = LLONG_MIN;
    // ll idx2 = LLONG_MAX;

    // for (ll i = 0; i <= n; i++) {
    //     if (y[i] < k) {
    //         idx1 = max(i, idx1);
    //     }

    //     if (y[i] >= k) {
    //         idx2 = min(i, idx2);
    //     }
    // }

    if (!(k >= minimum && k < 0)) {
        cout << "Yes" << endl;
        for (auto it : x) {
            cout << it << " ";
        }
    } else {
        cout << "No" << endl;
    }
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