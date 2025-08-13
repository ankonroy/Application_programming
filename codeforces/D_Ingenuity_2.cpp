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

void solve() {
    ll n;
    cin >> n;

    string str;
    cin >> str;

    map<char, ll> mp;

    for (auto it : str) mp[it]++;

    vector<char> ans(n, 'R');

    if (abs(mp['N'] - mp['S']) % 2 != 0 || abs(mp['E'] - mp['W']) % 2 != 0) {
        cout << "NO" << endl;
        return;
    }

    if (((mp['E'] == 1 && mp['W'] == 1) || (mp['N'] == 1 && mp['S'] == 1)) && n <= 2) {
        cout << "NO" << endl;
        return;
    }

    if (mp['E'] == 1 && mp['W'] == 1 && mp['N'] == 1 && mp['S'] == 1) {
        for (ll i = 0; i < n; i++) {
            if (str[i] == 'S') {
                ans[i] = 'H';
                break;
            }
        }

        for (ll i = 0; i < n; i++) {
            if (str[i] == 'N') {
                ans[i] = 'H';
                break;
            }
        }

        for (auto it : ans) cout << it;
        cout << endl;

        return;
    }

    ll turn;

    if (mp['N'] > mp['S']) {
        turn = (mp['N'] - mp['S']) / 2;
        for (ll i = 0; i < n && turn; i++) {
            if (str[i] == 'N') {
                ans[i] = 'H';
                turn--;
            }
        }
    } else if (mp['N'] < mp['S']) {
        turn = (mp['S'] - mp['N']) / 2;
        for (ll i = 0; i < n && turn; i++) {
            if (str[i] == 'S') {
                ans[i] = 'H';
                turn--;
            }
        }
    } else {
        for (ll i = 0; i < n; i++) {
            if (str[i] == 'S') {
                ans[i] = 'H';
                break;
            }
        }

        for (ll i = 0; i < n; i++) {
            if (str[i] == 'N') {
                ans[i] = 'H';
                break;
            }
        }
    }

    if (mp['E'] > mp['W']) {
        turn = (mp['E'] - mp['W']) / 2;
        for (ll i = 0; i < n && turn; i++) {
            if (str[i] == 'E') {
                ans[i] = 'H';
                turn--;
            }
        }
    } else if (mp['E'] < mp['W']) {
        turn = (mp['W'] - mp['E']) / 2;
        for (ll i = 0; i < n && turn; i++) {
            if (str[i] == 'W') {
                ans[i] = 'H';
                turn--;
            }
        }
    } else {
        for (ll i = 0; i < n; i++) {
            if (str[i] == 'W') {
                ans[i] = 'H';
                break;
            }
        }

        for (ll i = 0; i < n; i++) {
            if (str[i] == 'E') {
                ans[i] = 'H';
                break;
            }
        }
    }

    for (auto it : ans) cout << it;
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