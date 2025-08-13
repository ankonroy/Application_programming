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

ll bin_search(vll &a, ll val) {
    ll mid, l = 0, r = a.size() - 1;

    while (l <= r) {
        mid = ((l + r) / 2) + 1;

        if (a[mid] > val && a[mid - 1] <= val) {
            return mid;
        } else if (a[mid] <= val && a[mid + 1] > val) {
            return mid + 1;
        } else if (a[mid] > val) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    return mid;
}

void solve() {
    ll n, m;
    cin >> n >> m;

    vll a(n), b(m), ans(m), b2;
    
    for (ll i = 0; i < n; i++) cin >> a[i];
    for (ll i = 0; i < m; i++) cin >> b[i];

    b2 = b;

    sort(all(a));
    sort(all(b));

    for (ll i = 0, j = 0; i <= n && j < m; ) {
        if (i == n) {
            ans[j] = i;
            j++;
            continue;
        }

        if (a[i] > b[j]) {
            ans[j] = i;
            j++;
        } else if (i < n) {
            i++;
        }
    }

    // for (auto it : ans) cout << it << " ";
    // cout << endl;

    unordered_map<ll, ll> mp;

    for (ll i = 0; i < m; i++) {
        mp[b[i]] = ans[i];
    }

    for (ll i = 0; i < m; i++) {
        b2[i] = mp[b2[i]];
    }

    // cout << bin_search(a, b[3]) << endl;

    // for (ll i = 0; i < m; i++) {
    //     ans[i] = bin_search(a, b[i]);
    // }

    for (auto it : b2) cout << it << " ";
    cout << endl;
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