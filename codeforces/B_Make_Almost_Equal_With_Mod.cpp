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

    ll k = 2;

    // cout << a[0] << " " << a[1] << endl;

    while (k < 1e18) {
        bool flag1 = false, flag2 = false;
        set<ll> st;

        // for (ll i = 0; i < n; i++) {
        //     if (a[i] % k == 0) {
        //         flag1 = true;
        //     } else {
        //         flag2 = true;
        //         st.insert(a[i] % k);
        //     }
        // }

        // cout << flag1 << " " << flag2 << endl;

        // if (flag1 && flag2) {
        //     cout << k << endl;
        //     break;
        // } else if (set.size() == 2) {

        // } else {
        //     k *= 2;
        // }

        for (ll i = 0; i < n; i++) {
            st.insert(a[i] % k);
        }

        if (st.size() == 2) {
            cout << k << endl;
            break;
        } else {
            k *= 2;
        }
    }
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