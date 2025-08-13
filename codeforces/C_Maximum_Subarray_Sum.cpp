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
    ll n, k;
    cin >> n >> k;

    string s;
    cin >> s;
    
    vll a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    ll sum = 0, idx = -1;
    vll prefix(n);

    for (ll i = 0; i < n; i++) {
        if (s[i] == '1') {
            sum = max(0LL, sum + a[i]);

            if (sum > k) {
                cout << "No" << endl;
                return;
            }

            prefix[i] = sum;
        } else {
            a[i] = sum * (-1);
            sum = max(0LL, sum + a[i]);
            prefix[i] = sum;
            idx = i;
        }
    }

    // cout << idx << endl;

    if (idx != -1) {
        ll i = idx - 1;
        ll j = idx + 1;
        sum = 0;
        ll mx1 = 0, mx2 = 0;

        while (i >= 0) {
            sum += a[i];
            mx1 = max(sum, mx1);
            i--;
        }

        sum = 0;

        while (j < n) {
            sum += a[j];
            mx2 = max(sum, mx2);
            j++;
        }

        // cout << mx1 << " " << mx2 << endl;

        // if (idx >= 1) sum += prefix[idx - 1];

        a[idx] = k - (mx1 + mx2);
    } else {
        if (*max_element(all(prefix)) != k) {
            cout << "No" << endl;
            return;
        }         
    }

    cout << "Yes" << endl;

    for (auto it : a) cout << it << " ";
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