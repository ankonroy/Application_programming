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
    
    vll a(n + 1), b(n + 1), cnt(n + 1), sum(n + 1), ex(n + 1);
    
    for (ll i = 1; i <= n; i++) cin >> a[i];
    for (ll i = 1; i <= n; i++) cin >> b[i];

    for (ll i = 1; i <= n; i++) sum[i] = sum[i - 1] + b[i];

    // for (auto it : sum) cout << it << " ";
    // cout << endl;

    ll l;

    for (ll i = 1; i <= n; i++) {
        ll left = i, right = n, mid;
        l = i - 1;

        while (left <= right) {
            mid = (left + right) / 2;

            if (sum[mid] - sum[l] <= a[i]) {
                if (sum[mid + 1] - sum[l] > a[i]) break;
                left = mid + 1;
            } else {
                if (sum[mid - 1] - sum[l] <= a[i]) {
                    mid--;
                    break;
                }
                right = mid - 1;
            }
        }

        // cout << mid << endl;
        if (mid != l + 1) {
            cnt[l + 1] += 1;
        } else {
            if (sum[mid] - sum[l] <= a[i]) {
                // cout << sum[mid] - sum[l] << endl;
                cnt[l + 1] += 1;
                // cout << cnt[l + 1] << endl;
            } else {
                ex[mid] += a[i];
                continue;
            }
        }
        if (mid != n) cnt[mid + 1] -= 1;
        if (mid != n) ex[mid + 1] += a[i] - (sum[mid] - sum[l]);
    }

    // for (auto it : sum) cout << it << " ";
    // cout << endl;

    for (ll i = 1; i <= n; i++) {
        cnt[i] += cnt[i - 1];
    }

    for (ll i = 1; i <= n; i++) {
        ex[i] += cnt[i] * b[i];
    }

    for (ll i = 1; i <= n; i++) {
        cout << ex[i] << " ";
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