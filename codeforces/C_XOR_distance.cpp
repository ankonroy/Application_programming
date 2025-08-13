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
    vector<bool> big_bits(65);
    vector<bool> small_bits(65);
    vector<ull> twos(65);

    ull a, b, r;
    cin >> a >> b >> r;

    

    if (a < b) {
        ull temp = a;
        a = b;
        b = temp;
    }
    // cout << a << " " << b << " " << r << " " << endl;

    ull big = a, small = b, mul = 1;

    for (ll i = 0; i <= 64; i++) {
        twos[i] = mul;
        mul *= 2;
    }

    
    // for (auto it : twos) cout << it << " ";
    // cout << endl;

    // cout << "Hello" << endl;

    for (ll i = 0; big > 0; i++) {
        big_bits[i] = big & 1;
        big = big >> 1;
    }

    for (ll i = 0; small > 0; i++) {
        small_bits[i] = small & 1;
        small = small >> 1;
    }

    // for (auto it : big_bits) cout << it;
    // cout << endl;
    // for (auto it : small_bits) cout << it;
    // cout << endl;

    ll idx;

    for (ll i = 64; i >= 0; i--) {
        if (big_bits[i] && !small_bits[i]) {
            idx = i;
            break;
        }
    }

    // cout << idx << endl;

    ull val = 0;

    for (ll i = idx - 1; i >= 0; i--) {
        if (big_bits[i] == 1 && small_bits[i] == 0 && val + twos[i] <= r) {
            swap(big_bits[i], small_bits[i]);
            val += twos[i];
        }
        // mul *= 2;
    }

    // for (auto it : big_bits) cout << it;
    // cout << endl;
    // for (auto it : small_bits) cout << it;
    // cout << endl;

    big = 0, small = 0, mul = 1;

    for (ll i = 0; i < 64; i++) {
        big += big_bits[i] * mul;
        small += small_bits[i] * mul;
        mul *= 2;
    }

    cout << big - small << endl;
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