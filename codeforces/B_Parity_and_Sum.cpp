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

void solve() {
    ll n;
    cin >> n;
    
    vll a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    ll odd = 0, even = 0;

    for (auto it : a) {
        if (it % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    if (odd == 0 || even == 0) {
        cout << 0 << endl;
        return;
    }

    ll maximum = *max_element(all(a));

    if (maximum % 2 == 1) {
        cout << even << endl;
    } else {
        ll max_odd = 0, max_odd_idx = 0;
        ll sum = 0;
        bool flag = true;

        sort(all(a));

        for (ll i = n - 1; i >= 0; i--) {
            if (a[i] % 2 == 1) {
                max_odd = a[i];
                max_odd_idx = i;
                break;
            }
        }

        sum += max_odd;

        for (ll i = max_odd_idx; i >= 0; i--) {
            if (a[i] % 2 == 0) {
                sum += a[i];
            }
        }

        for (ll i = max_odd_idx; i < n; i++) {
            if (a[i] % 2 == 0) {
                if (sum > a[i]) {
                    sum += a[i];
                } else {
                    flag = false;
                    break;
                }
            }
        }

        cout << even + !flag << endl;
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