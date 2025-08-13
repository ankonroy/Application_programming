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
    
    vll a(n + 1), b(n + 1), pos(n + 1);
    
    for (ll i = 1; i <= n; i++) {
        cin >> a[i];
        pos[a[i]] = i;
    }

    for (ll i = 1; i <= n; i++) cin >> b[i];

    ll cnt = 0, idx = 0;

    for (ll i = 1; i <= n; i++) {
        cnt += (a[i] == b[i]);
        if (a[i] == b[i]) idx = i;
    }

    if (cnt >= 2 || (cnt == 1 && n % 2 == 0)) {
        cout << -1 << endl;
        return;
    }

    vpll ans;

    if (idx != 0 && idx != (n + 1) / 2) {
        ans.pb({idx, (n + 1) / 2});
        swap(a[idx], a[(n + 1) / 2]);
        swap(b[idx], b[(n + 1) / 2]);

        pos[a[idx]] = idx;
        pos[a[(n + 1) / 2]] = (n + 1) / 2;
    }
    
    
    for (ll i = 1; i <= n / 2; i++) {
        ll idx1 = i;
        ll idx2 = pos[b[i]];

        if (a[idx1] == b[idx2] && a[idx2] == b[idx1]) {
            if (idx2 != n + 1 - idx1) {
                ans.pb({idx2, n + 1 - idx1});
                swap(a[idx2], a[n + 1 - idx1]);
                swap(b[idx2], b[n + 1 - idx1]);

                pos[a[idx2]] = idx2;
                pos[a[n + 1 - idx1]] = n + 1 - idx1;
            }
        } else {
            cout << -1 << endl;
            return;
        }
    }

    cout << ans.size() << endl;

    for (auto it : ans) cout << it.ff << " " << it.ss << endl;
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