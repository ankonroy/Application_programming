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

bool cmp(vll &a, vll &b) {
    // return abs(b[0]) + abs(b[1]) > abs(a[0]) + abs(a[1]);
    return b[0] + b[1] < a[0] + a[1];

    // if (b[0] < a[0]) {
    //     return true;
    // } else if (b[0] > a[0]) {
    //     return false;
    // } else {
    //     return b[1] > a[1];
    // }
}

void solve() {
    ll n;
    cin >> n;

    vector<vll> v(n, vll (3));

    for (ll i = 0; i < n; i++) {
        cin >> v[i][0] >> v[i][1];
        v[i][2] = i + 1;
    }

    sort(all(v), cmp);

    for (auto it : v) {
        cout << it[0] << " " << it[1] << " " << it[2] << endl;
    }

    cout << endl;
    
    ll val = 0;
    
    for (ll i = 0, j = n - 1; i < j; i++, j--) {
        cout << v[i][2] << " " << v[j][2] << endl;
        
        val += abs(v[i][0] - v[j][0]) + abs(v[i][1] - v[j][1]);
    }
    
    cout << endl;
    cout << val;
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