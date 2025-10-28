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

#define endl                "\n"
#define ff                  first
#define ss                  second
#define pb                  push_back
#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// void file() {
// #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// #endif
// }



void solve(ll n, vpll &twins, vector<bool> &primes) {
    cout << "("<< twins[n].ff << ", " << twins[n].ss << ")" << endl;
    // cout << "test" << endl;

    // for (auto it : twins) cout << "("<< it.ff << ", " << it.ss << ")" << endl;
}


int main() {
    fast;

    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    vector<bool> primes(20000001, true);
    

    for (ll i = 2; i <= 20000000; i++) {
        if (primes[i]) {
            for (ll j = i + i; j <= 20000000; j += i) {
                primes[j] = false;
            }
        }
    }

    // for (ll i = 0; i <= 20000000; i++) cout << i << " " << primes[0] << endl;
    vpll twins;
    twins.pb({0, 0});

    for (ll i = 2; i <= 20000000; i++) {
        if (i <= 19999998 && primes[i] && primes[i + 2]) {
            twins.pb({i, i + 2});
        }
    }

    ll n;
    while (cin >> n) {
        solve(n, twins, primes);
    }
    return 0;
}