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
    ll n, k, pb, ps;
    cin >> n >> k >> pb >> ps;

    vector<ll> p(n + 1), a(n + 1);

    for (ll i = 1; i <= n; i++) cin >> p[i];
    for (ll i = 1; i <= n; i++) cin >> a[i];

    vector<bool> visitedb(n + 1), visiteds(n + 1);
    
    vll pointb = {0}, points = {0};
    
    ll idx = pb, cnt = 0;

    while (cnt < k) {
        if (!visitedb[idx]) {
            pointb.pb(a[idx]);
            visitedb[idx] = true;
            cnt++;
            idx = p[idx];
        } else {
            break;
        }
    }
    
    idx = ps, cnt = 0;

    while (cnt < k) {
        if (!visiteds[idx]) {
            points.pb(a[idx]);
            visiteds[idx] = true;
            cnt++;
            idx = p[idx];
        } else {
            break;
        }
    }
    
    // for (auto it : pointb) cout << it << " ";
    // cout << endl;
    // for (auto it : points) cout << it << " ";
    // cout << endl;
    
    
    ll scoreb = 0, scores = 0;
    ll mx = LLONG_MIN;
    ll sum = 0;
    
    for (ll i = 1; i < pointb.size(); i++) mx = max(pointb[i], mx);
    
    // for (ll i = 1; i < pointb.size(); i++) {
    //     if (pointb[i] != mx) {
    //         scoreb += pointb[i];
    //     } else {
    //         scoreb += ((k - i + 1) * pointb[i]);
    //         break;
    //     }
    // }

    for (ll i = 1; i < pointb.size(); i++) {
        sum += pointb[i];
        scoreb = max(sum + (k - i) * pointb[i], scoreb);
    }

    mx = LLONG_MIN;
    sum = 0;

    for (ll i = 1; i < points.size(); i++) mx = max(points[i], mx);

    // for (ll i = 1; i < points.size(); i++) {
    //     if (points[i] != mx) {
    //         scores += points[i];
    //     } else {
    //         scores += ((k - i + 1) * points[i]);
    //         break;
    //     }
    // }

    for (ll i = 1; i < points.size(); i++) {
        sum += points[i];
        scores = max(sum + (k - i) * points[i], scores);
    }

    // for (auto it : pointb) cout << it << " ";
    // cout << endl;
    // for (auto it : points) cout << it << " ";
    // cout << endl;

    // cout << scoreb << " " << scores << endl;

    string ans = scoreb > scores? "Bodya" : (scoreb < scores? "Sasha" : "Draw");
    
    cout << ans << endl;    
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