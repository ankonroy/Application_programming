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

ll giveVal(ll x, ll y, ll val, ll row) {
    if (row == 0) return val;

    if (x <= row && y <= row) {
        return giveVal(x, y, val, row / 2);
    } else if (x > row && y > row) {
        return giveVal(x - row, y - row, val + row * row, row / 2);
    } else if (x > row && y <= row) {
        return giveVal(x - row, y, val + 2 * row * row, row / 2);
    } else if (x <= row && y > row) {
        return giveVal(x, y - row, val + 3 * row * row, row / 2);
    }
}

pll givePos(ll val, ll row, ll x, ll y) {
    if (row == 0) {
       return {x, y};
    }

    ll div = row * row;
    ll res = val / div;
    ll rem = val % div;

    if (rem != 0) {
        if (res == 0) {
            return givePos(rem, row / 2, x, y);
        } else if (res == 1) {
            return givePos(rem, row / 2, x + row, y + row);
        } else if (res == 2) {
            return givePos(rem, row / 2, x + row, y);
        } else if (res == 3) {
            return givePos(rem, row / 2, x, y + row);        
        } else {
            return givePos(rem, row / 2, x, y + row - 1);
        }
    } else {
        if (res == 1) {
            // return givePos(rem, row / 2, x, y + row - 1);
            return {x, y + row - 1};
        } else if (res == 2) {
            // return givePos(rem, row / 2, x + row, y + 2 * row - 1);
            return {x + row, y + 2 * row - 1};
        } else if (res == 3) {
            // return givePos(rem, row / 2, x + row, y);
            return {x + row, y};
        } else if (res == 4) {
            // return givePos(rem, row / 2, x + 2 * row - 1, y);        
            return {x, y + 2 * row - 1};       
        }
    }
}

void solve() {
    ll n, q;
    cin >> n >> q;

    ll row = pow(2, n);
    ll col = pow(2, n);
    // ll mxval = row * col;

    for (ll i = 0; i < q; i++) {
        string str;
        cin >> str;

        if (str == "->") {
            ll x, y;
            cin >> x >> y;

            ll val = giveVal(x, y, 1, row / 2);
            cout << val << endl;
        } else {
            ll val;
            cin >> val;

            pll pos = {0, 0};

            pos = givePos(val, row / 2, 1, 1);
            cout << pos.ff << " " << pos.ss << endl;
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