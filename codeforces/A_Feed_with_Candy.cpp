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

bool cmp(pll a, pll b) {
    if (a.ff < b.ff) return true;
    else if (a.ff > b.ff) return false;
    else {
        return a.ss > b.ss;
    }
}

void solve() {
    ll n, inh;
    cin >> n >> inh;

    vector<pll> frt, crml;
    

    ll t, h, m, curr;
    
    for (ll i = 0; i < n; i++) {
        cin >> t >> h >> m;
        if (t == 0) crml.pb({h, m});
        else frt.pb({h, m});
    }

    ll ans1 = 0, ans2 = 0, x = inh;

    // if (n == 1) {
    //     if (t == 0) {
    //         ans += crml[0].first <= x;
    //     } else {
    //         ans += frt[0].first <= x;
    //     }

    //     cout << ans << endl;
    //     return;
    // }

    sort(all(frt), cmp);
    sort(all(crml), cmp);

    // for (auto it : frt) cout << it.ff << " " << it.ss << endl;

    curr = 0;
    vll usedi(2005, 0)

    for (ll i = 0, j = 0; ; ) {
        if (curr != 0 && j < crml.size() && crml[j].ff <= x) {
            x += crml[j].ss;
            ans1++;
            j++;
            curr = 0;
        } else if (curr != 1 && i < frt.size() && frt[i].ff <= x) {
            x += frt[i].ss;
            ans1++;
            i++;
            curr = 1;
        } else {
            break;
        }
    }

    curr = 1;
    x = inh;

    for (ll i = 0, j = 0; ; ) {
        if (curr != 0 && j < crml.size() && crml[j].ff <= x) {
            x += crml[j].ss;
            ans2++;
            j++;
            curr = 0;
        } else if (curr != 1 && i < frt.size() && frt[i].ff <= x) {
            x += frt[i].ss;
            ans2++;
            i++;
            curr = 1;
        } else {
            break;
        }
    }

    cout << max(ans1, ans2) << endl;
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