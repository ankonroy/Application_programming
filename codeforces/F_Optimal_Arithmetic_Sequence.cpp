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
    vector<pair<char, ld>> v;

    char ch;
    ld num;

    for (ll i = 0 ; i < n; i++) {
        cin >> ch >> num;
        v.pb({ch, num});
    }

    vector<char> seq1 = {'/', '+', '*', '-'};
    vector<char> seq2 = {'-', '/', '+', '*'};

    ld val1 = 1;
    ld val2 = 1;

    for (auto sq : seq1) {
        for (auto it : v) {
            if (sq == it.ff) {
                if (sq == '+') val1 += it.ss;
                if (sq == '-') val1 -= it.ss;
                if (sq == '*') val1 *= it.ss;
                if (sq == '/') val1 /= it.ss;
            }
        }
    }

    for (auto sq : seq2) {
        for (auto it : v) {
            if (sq == it.ff) {
                if (sq == '+') val2 += it.ss;
                if (sq == '-') val2 -= it.ss;
                if (sq == '*') val2 *= it.ss;
                if (sq == '/') val2 /= it.ss;
            }
        }
    }

    if (val1 > val2) {
        for (auto sq : seq1) {
            for (auto it : v) {
                if (sq == it.ff) {
                    cout << it.ff << " " << it.ss << endl;
                }
            }
        }
    } else {
        for (auto sq : seq2) {
            for (auto it : v) {
                if (sq == it.ff) {
                    cout << it.ff << " " << it.ss << endl;
                }
            }
        }
    }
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