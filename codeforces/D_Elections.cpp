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
    ll n, c;
    cin >> n >> c;
    
    vll a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    vll pref(n), highst(n);

    pref[0] = a[0];

    for (ll i = 1; i < n; i++) pref[i] =  pref[i - 1] + a[i];

    highst[n - 1] = a[n - 1];

    for (ll i = n - 2; i >= 0; i--) highst[i] = max(highst[i - 1], a[i]);

    ll mxval = *max_element(all(a));

    vll ans(n);

    ans[0] = !(a[0] + c >= mxval);

    ll cnt = 0;

    for (ll i = 1; i < n; i++) {
        if (a[0] + c >= a[i]) {
            ans[i] = (a[i] + pref[i - 1] + c < mxval) + i;
            cnt += (mxval == a[i]);
        } else {
            if (a[i] == mxval && cnt == 0) {
                cnt += (mxval == a[i]);
                continue;
            } else {
                ans[i] = (a[i] + pref[i - 1] + c < mxval) + i;
            }
        }
        //  else if (a[i] == mxval && cnt == 0) {
        //     if (a[i] <= a[0] + c && cnt ) ans[i] = i;
        //     cnt++;
        // } else if (a[i] == mxval) {

        // }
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