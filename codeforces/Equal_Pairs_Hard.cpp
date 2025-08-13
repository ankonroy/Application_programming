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

ll comb(ll n, ll r) {
    ll ans = 1;

    for (ll i = n, j = 1; j <= r; i--, j++) {
        ans *= i;
        ans /= j;
    }

    return ans;
}

void solve() {
    ll n;
    cin >> n;
    
    vll a(n, 0LL);

    ll max_val = LLONG_MIN, max_key = -1;
    vll mp(n + 1);
    mp[0] = n;
    
    for (ll i = 0; i < n; i++) {
        ll x, y;
        cin >> x >> y;

        x--;

        if (a[x] != y) {
            mp[y]++;
            mp[a[x]]--;
        }


        // cout << endl;
        // for (auto it : mp) cout << it.ss << " ";
        // cout << endl;

        // for (auto it : a) mp[it]++;

        // ll max_val = LLONG_MIN, max_key;

        if (max_key == -1) {
            for (ll i = 1; i < n; i++) {
                if (mp[i] > max_val) {
                    max_val = mp[i];
                    max_key = i;
                }
            }
        } else {
            if (a[x] == max_key) {
                max_val--;
            }

            if (mp[y] > max_val) {
                max_key = y;
                max_val = mp[y];
            }
        }

        a[x] = y;
        // cout << max_val << " " << max_key << endl;

        ll ans = 0;

        for (ll i = 1; i < n; i++) {
            if (mp[i]) {
                if (i == max_key) ans += comb(mp[i] + mp[0], 2);
                else ans += comb(mp[i], 2);
            }
        }

        cout << ans << " ";
    }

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