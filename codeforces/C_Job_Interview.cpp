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
    ll n, m;
    cin >> n >> m;

    vector<ll> a(n + m + 1), b(n + m + 1);

    for (ll i = 0; i <= n + m; i++) cin >> a[i];
    for (ll i = 0; i <= n + m; i++) cin >> b[i];

    vector<ll> c(n + m + 1);
    ll val = 0, cnt1 = 0, cnt2 = 0, idx = n + m;

    for (ll i = 0; i < n + m; i++) {
        if (cnt1 < n && cnt2 < m) {
            if (a[i] > b[i]) {
                val += a[i];
                c[i] = 1;
                cnt1++;
            } else {
                val += b[i];
                cnt2++;
            }
        } else {
            if (cnt1 < n) {
                val += a[i];
                c[i] = 1;
                cnt1++;
            } else {
                val += b[i];
                cnt2++;
            }
        }
    }

    vll ans(n + m + 1);

    ans[n + m] = val;

    val += (a[n + m] + b[n + m]);

    for (ll i = n + m - 1; i >= 0; i--) {
        if (c[i] == 1) {
            if (a[i] < b[i]) {
                idx = i;
                ans[i] = val - a[i] - b[n + m];
            } else {
                if (idx != n + m && c[idx] == 0) {
                    ans[i] = val - a[i] - b[idx] + a[idx] - a[n + m];
                } else {
                    ans[i] = val - a[i] - b[n + m];
                }
            }
        } else {
            if (a[i] > b[i]) {
                idx = i;
                ans[i] = val - b[i] - a[n + m];
            } else {
                if (idx != n + m && c[idx] == 1) {
                    ans[i] = val - b[i] - a[idx] + b[idx] - b[n + m];
                } else {
                    ans[i] = val - b[i] - a[n + m];
                }
            }
        }
    }

    for (auto it : ans) cout << it << " ";
    cout << endl;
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