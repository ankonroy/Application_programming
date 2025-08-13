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

    vector<vll> mat(n, vll (n));

    for (ll i = 0; i < n; i++) {
        for (ll j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }

    vll a(n), b(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];
    for (ll i = 0; i < n; i++) cin >> b[i];

    vll row(n, 0), col(n, 0);

    for (ll i = 0; i < n; i++) {
        for (ll j = 1; j < n; j++) {
            if (j + 1 < n) {
                if ((mat[i][j - 1] + row[i] + col[j - 1]) == (mat[i][j] + row[i] + col[j]) && (mat[i][j] + row[i] + col[j]) == (mat[i][j + 1] + row[i] + col[j + 1])) {
                    col[j]++;
                } else {
                    col[j - 1]++;
                }
            } else {
                col[j - 1]++;
            }
        }
    }

    for (ll i = 0; i < n; i++) {
        for (ll j = 1; j < n; j++) {
            if (j + 1 < n) {
                if ((mat[i][j - 1] + row[i] + col[j - 1]) == (mat[i][j] + row[i] + col[j]) && (mat[i][j] + row[i] + col[j]) == (mat[i][j + 1] + row[i] + col[j + 1])) {
                    col[j]++;
                } else {
                    col[j - 1]++;
                }
            } else {
                col[j - 1]++;
            }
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