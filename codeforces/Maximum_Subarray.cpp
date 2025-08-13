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
    
    vll a(n), pre_a(n), post_a(n);
    
    for (ll i = 0; i < n; i++) cin >> a[i];

    pre_a[0] = a[0];
    for (ll i = 1; i < n; i++) pre_a[i] = max(a[i] + pre_a[i - 1], 0LL);
    post_a[n - 1] = a[n - 1];
    for (ll i = n - 2; i >= 0; i--) post_a[i] = max(a[i] + post_a[i + 1], 0LL);

    // for (auto it : post_a) cout << it << " ";
    // cout << endl;

    ll m;
    cin >> m;
    
    vll b(m), pre_b(m), post_b(m);
    
    for (ll i = 0; i < m; i++) cin >> b[i];

    ll sum = 0;

    for (auto it : b) if (it > 0) sum += it;

    // pre_b[0] = b[0];
    // for (ll i = 1; i < m; i++) pre_b[i] = b[i] + pre_b[i - 1];
    // post_b[m - 1] = b[m - 1];
    // for (ll i = m - 2; i >= 0; i--) post_b[i] = b[i] + post_b[i + 1];


    ll maximum1 = max(max(*max_element(all(pre_a)), 0LL), max(*max_element(all(post_a)), 0LL));
    // ll maximum2 = max(max(*max_element(all(pre_b)), 0LL), max(*max_element(all(post_b)), 0LL));

    // cout << maximum1 + maximum2 << endl;
    cout << maximum1 + sum << endl;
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