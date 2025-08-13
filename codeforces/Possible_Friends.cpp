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

ll dist[55][55];

void solve() {
    // for (ll i = 0; i < 55; i++)
    //     for (ll j = 0; j < 55; j++)
    //         dist[i][j] = 0;

    vector<string> mat;
    string s;

    ll count = 0;

    while (true) {
        cin >> s;
        mat.pb(s);
        count++;
        if (count == s.size()) break;
    }

    // for (auto it : mat) cout << it << endl;

    // for (ll i = 0; i < count; i++) {
    //     for (ll j = 0; j < count; j++) {
    //         if (mat[i][j] == 'Y') dist[i][j] = 1;
    //         else dist[i][j] = mx5;
    //     }
    // }

    // for (ll i = 0; i < count; i++) {
    //     for (ll j = 0; j < count; j++) {
    //         cout << dist[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    

    // for (ll k = 0; k < count; k++) {
    //     for (ll i = 0; i < count; i++) {
    //         for (ll j = 0; j < count; j++) {
    //             dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
    //         }
    //     }
    // }

    vll pos_fr(count, 0);

    for (ll i = 0; i < count; i++) {
        for (ll j = i + 1; j < count; j++) {
            // if (dist[i][j] > 1 && dist[i][j] != mx5 && i != j) pos_fr[i]++;
            // cout << dist[i][j] << " ";

            if (mat[i][j] == 'N') {
                for (ll k = 0; k < count; k++) {
                    if (mat[i][k] == 'Y' && mat[j][k] == 'Y') {
                        // mat[i][j] = 'Y';
                        // mat[j][i] = 'Y';
                        pos_fr[i]++;
                        pos_fr[j]++;
                        break;
                    }
                }
            }
            // cout << mat[i][j];
        }
        // cout << endl;
    }

    ll idx, val = LLONG_MIN;

    for (ll i = 0; i < count; i++) {
        if (pos_fr[i] > val) {
            val = pos_fr[i];
            idx = i;
        }
    }

    cout << idx << " " << val << endl;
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