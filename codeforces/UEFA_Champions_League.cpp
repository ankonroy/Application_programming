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

map<string, ll> mp_scr, mp_gd;

bool cmp(string s1, string s2) {
    if (mp_scr[s2] > mp_scr[s1]) {
        return false;
    } else if (mp_scr[s2] < mp_scr[s1]) {
        return true;
    } else {
        return mp_gd[s2] < mp_gd[s1];
    }
}

void solve() {
    mp_scr.clear();
    mp_gd.clear();
    
    string name1, name2, vs;
    ll scr1, scr2;

    for (ll i = 0; i < 12; i++) {
        cin >> name1 >> scr1 >> vs >> scr2 >> name2;

        if (scr1 > scr2) {
            mp_scr[name1] += 3;
            mp_gd[name1] += scr1 - scr2;
            mp_gd[name2] += -(scr1 - scr2);
        } else if (scr1 < scr2) {
            mp_scr[name2] += 3;
            mp_gd[name1] += scr1 - scr2;
            mp_gd[name2] += -(scr1 - scr2);
        } else {
            mp_scr[name1]++;
            mp_scr[name2]++;
        }
    }

    vector<string> strs;

    for (auto it : mp_scr) {
        strs.pb(it.first);

        // cout << it.first << " " << mp_scr[it.first] << " " << mp_gd[it.first] << endl;
    }

    sort(all(strs), cmp);

    cout << strs[0] << " " << strs[1] << endl;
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