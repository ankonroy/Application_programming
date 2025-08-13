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

    string s;
    cin >> s;

    if (n % 2 == 0) {
        map<char, ll> mp1, mp2;

        for (ll i = 0; i < n; i += 2) mp1[s[i]]++;
        for (ll i = 1; i < n; i += 2) mp2[s[i]]++;

        ll mx1 = 0, mx2 = 0;

        for (auto it : mp1) mx1 = max(it.ss, mx1);
        for (auto it : mp2) mx2 = max(it.ss, mx2);

        cout << n - (mx1 + mx2) << endl;
    } else {
        map<char, ll> odd, even, currodd, curreven;

        ll ans = LLONG_MAX;

        for (ll i = 0; i < n; i += 2) odd[s[i]]++;
        for (ll i = 1; i < n; i += 2) even[s[i]]++;

        for (ll i = 0; i < n; i++) {
            if (i % 2 == 0) odd[s[i]]--;
            else even[s[i]]--;

            if (i > 0) {
                if ((i - 1) % 2 == 0) currodd[s[i - 1]]++;
                else curreven[s[i - 1]]++;
            }

            map<char, ll> totalodd, totaleven;

            for (auto it : currodd) totalodd[it.ff] += it.ss;
            for (auto it : even) totalodd[it.ff] += it.ss;

            for (auto it : curreven) totaleven[it.ff] += it.ss;
            for (auto it : odd) totaleven[it.ff] += it.ss;

            ll mxodd = 0, mxeven = 0;

            for (auto it : totalodd) mxodd = max(it.ss, mxodd);
            for (auto it : totaleven) mxeven = max(it.ss, mxeven);

            ans = min(ans, n - (mxodd + mxeven));
        }

        cout << ans << endl;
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