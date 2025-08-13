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
    
    vll a(n), b(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];
    for (ll i = 0; i < n; i++) cin >> b[i];

    vector<pair<ll, vll>> data;
    map<ll, vll> mp;

    for (ll i = 0; i < n; i++) {
        mp[(a[0] + b[i]) % n].pb(i);
    }

    for (auto it : mp) data.pb(it);

    if (data[0].ss.size() == 1) {
        vll ans;

        ll idx = data[0].ss[0], j = 0;

        for (ll i = idx; i < n; i++) {
            ans.pb((a[j] + b[i]) % n);
            j++;
        }

        for (ll i = 0; i < idx; i++) {
            ans.pb((a[j] + b[i]) % n);
            j++;
        }

        for (auto it : ans) cout << it << " ";
        cout << endl;
    } else {
        vll ans1, ans2;

        ll idx1 = data[0].ss[0];
        ll idx2 = data[0].ss[1];
        ll j = 0;

        for (ll i = idx1; i < n; i++) {
            ans1.pb((a[j] + b[i]) % n);
            j++;
        }

        for (ll i = 0; i < idx1; i++) {
            ans1.pb((a[j] + b[i]) % n);
            j++;
        }

        j = 0;

        for (ll i = idx2; i < n; i++) {
            ans2.pb((a[j] + b[i]) % n);
            j++;
        }

        for (ll i = 0; i < idx2; i++) {
            ans2.pb((a[j] + b[i]) % n);
            j++;
        }

        bool flag = true;

        for (ll i = 0; i < ans1.size(); i++) {
            if (ans1[i] < ans2[i]) {
                for (auto it : ans1) cout << it << " ";
                cout << endl;
                flag = false;
                break;
            } else if (ans1[i] > ans2[i]) {
                for (auto it : ans2) cout << it << " ";
                cout << endl;
                flag = false;
                break;
            }
        }

        if (flag) {
            for (auto it : ans2) cout << it << " ";
            cout << endl;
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