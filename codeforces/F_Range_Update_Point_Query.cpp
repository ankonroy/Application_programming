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

ll func(ll num) {
    ll sum = 0;

    while (num > 0) {
        sum += (num % 10);
        num /= 10;
    }

    return sum;
}

void solve() {
    ll n, q;
    cin >> n >> q;
    
    vll a(n + 2);
    // vector<vll> a(4, vll (n + 2));
    
    set<ll> idxs;
    for (ll i = 1; i <= n; i++) {
        cin >> a[i];
        idxs.insert(i);
    }

    // for (ll i = 1; i <= n; i++) {
    //     a[i][1] = func(a[i][0]);
    //     a[i][2] = func(a[i][1]);
    //     a[i][3] = func(a[i][2]);
    //     idxs.insert(i);
    // }

    vll range(n + 2);

    // for (auto it : idxs) cout << it << " ";
    // cout << endl;

    for (ll i = 1; i <= q; i++) {
        ll k;
        cin >> k;

        if (k == 1) {
            ll l, r;
            cin >> l >> r;

            // cout << k << endl;
            if (idxs.empty()) continue;

            vll tormv;

            auto it = idxs.lower_bound(l);

            while (it != idxs.end() && (*it) <= r) {
                // if (it >= l && it <= r) {
                    a[*it] = func(a[*it]);
                    if (a[*it] < 10) {
                        tormv.pb(*it);
                    }
                    it++;
                // }
            }

            for (auto it : tormv) idxs.erase(idxs.find(it));
        } else {
            ll idx;
            cin >> idx;
            cout << a[idx] << endl;
            // cout << k << endl;
        }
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