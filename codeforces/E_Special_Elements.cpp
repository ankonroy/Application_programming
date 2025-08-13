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
    
    vll a(n), pre(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    ll sum, count = 0, items = 0;

    for (ll i = 0; i < n; i++) {
        sum = 0;
        bool flag = false;
        ll j = 0, k = 0;
        for (; j < i; ) {
            if (sum < a[i]) {
                sum += a[j];
                items++;
                j++;
            } else if (sum > a[i]) {
                sum -= a[k];
                items--;
                k++;
            } else if (j - k > 1) {
                count++;
                flag = true;
                // cout << i << ": " << j << " " << k << endl;
                break;
            } else {
                sum -= a[k];
                items--;
                k++;
            }
        }

        if (sum == a[i] && !flag && j - k > 1) {
            count++;
            flag = true;
            // cout << i << ": " << j << " " << k << endl;
        }

        j = i + 1, k = i + 1, sum = 0;

        for (; j < n && !flag; ) {
            if (sum < a[i]) {
                sum += a[j];
                items++;
                j++;
            } else if (sum > a[i]) {
                sum -= a[k];
                items--;
                k++;
            } else if (j - k > 1) {
                count++;
                flag = true;
                // cout << i << ": " << j << " " << k << endl;
                break;
            } else {
                sum -= a[k];
                items--;
                k++;
            }
        }

        if (sum == a[i] && !flag && j - k > 1) {
            count++;
            // cout << i << ": " << j << " " << k << endl;
        }
    }

    cout << count << endl;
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