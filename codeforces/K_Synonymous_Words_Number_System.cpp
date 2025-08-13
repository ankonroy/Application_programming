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

vpll ans;
string a, b;
ll n;

void rev(ll x, ll y) {
    while (x < y) {
        swap(b[x], b[y]);
        x++;
        y--;
    }
}

void sync(ll st) {
    ll x = st, y;

    ll one = 0;

    if (b[x] == '0') {
        for (ll i = st; i <= n; i++) {
            one += (b[i] == '1');

            if (one % 2 == 0 && b[i] == '1') {
                y = i;
                rev(x, y);
                break;
            }
        }
    } else {
        for (ll i = st; i <= n; i++) {
            one += (b[i] == '1');

            if (one % 2 == 0 && b[i] == '0') {
                y = i;
                rev(x, y);
                break;
            }
        }
    }

    ans.pb({x, y});
}

void solve() {
    cin >> a >> b;

    n = a.size();

    a = ' ' + a;
    b = ' ' + b;

    ll one_a = 0, one_b = 0;

    for (ll i = 1; i <= n; i++) {
        one_a += (a[i] == '1');
        one_b += (b[i] == '1');
    }

    if (one_b != one_a) {
        cout << "NO" << endl;
        return;
    }

    for (ll i = 1; i <= n; i++) {
        if (a[i] != b[i]) {
            sync(i);
        }
    }

    cout << b << endl;

    cout << "YES" << endl;
    cout << ans.size() << endl;

    for (auto it : ans) {
        cout << it.ff << " " << it.ss << endl;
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