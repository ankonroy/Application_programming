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
    ll px, py, ax, ay, bx, by;
    cin >> px >> py >> ax >> ay >> bx >> by;

    ld PA = sqrtl((px - ax) * (px - ax) + (py - ay) * (py - ay));
    ld PB = sqrtl((px - bx) * (px - bx) + (py - by) * (py - by));

    ld OA = sqrtl(ax * ax + ay * ay);
    ld OB = sqrtl(bx * bx + by * by);

    ld w1 = max(PA, OA);
    ld w2 = max(PB, OB);
    ld w3 = sqrtl((bx - ax) * (bx - ax) + (by - ay) * (by - ay)) / 2;

    // cout << OA << endl;
    // cout << PA << endl;
    // cout << endl;

    // cout << PB << endl;
    // cout << OB << endl;
    // cout << endl;

    // cout << w3 << endl;
    // cout << endl;

    vector<ld> v = {OA, PA, PB, OB, w3};
    sort(all(v));


    for (auto it : v) {
        if ((it >= OA && it >= PB && it >= w3) || (it >= PA && it >= OB && it >= w3)) {
            cout << setprecision(11) << it << endl;
            break;
        } else if ((it >= PA && it >= OA) || (it >= PB && it >= OB)) {
            cout << setprecision(11) << it << endl;
            break;
        }
    }


    // if ((w3 >= PA && w3 >= OB) || (w3 >= PB && w3 >= OA)) {
    //     cout << setprecision(11) << w3 << endl;
    // } if (PA >= OB) {
    //     cout << 
    // } else {
    //     cout << setprecision(11) << min(max(PA, OA), max(PB, OB)) << endl;
    // }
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