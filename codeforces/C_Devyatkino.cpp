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
    // ll n;
    // cin >> n;

    // ll save_n = n;

    // vll digits;

    // while (n > 0) {
    //     digits.pb(n % 10);
    //     n /= 10;
    // }

    // reverse(all(digits));

    // ll d = 0;
    // ll idx = -1;

    // for (ll i = 0; i < digits.size() - 1; i++) {
    //     if (digits[i] <= 7) {
    //         d = max(digits[i], d);
    //         idx = i;
    //     }
    // }


    // for (ll i = 0; i < digits.size() - 1; i++) {
    //     if (d == digits[i]) {
    //         idx = i;
    //         break;
    //     }
    // }
    
    // ll add = 0;
    
    // for (ll i = idx + 1; i < digits.size(); i++) {
    //     add = add * 10 + 9;
    // }


    // if (d == 0)

    // // ll num;
    // n = save_n;

    // for (ll i = 0; i <= 12; i++) {
    //     ll num = n + add * i;

    //     cout << num << endl;

    //     while (num > 0) {
    //         if (num % 10 == 7) {
    //             cout << i << endl;
    //             return;
    //         }

    //         num /= 10;
    //     }
    // }

    // cout << add << endl;

    // for (auto it : digits) cout << it << " ";
    // cout << endl;

    ll n;
    cin >> n;
    ll num = n;

    ll add = 0;

    while(num > 0) {
        add = add * 10 + 9;
        num /= 10;
    }

    ll cnt , ans = LLONG_MAX;

    // cout << n << endl;

    while (add > 0) {
        for (ll i = 0; i <= 12; i++) {
            ll num = n + add * i;

            // cout << num << endl;

            while (num > 0) {
                if (num % 10 == 7) {
                    ans = min(ans, i);
                    // return;
                }

                num /= 10;
            }
        }
        add /= 10;
    }

    cout << ans << endl;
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