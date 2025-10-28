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

// struct pt {
//     ld x,y;
//     pt operator+(pt p) {return {x+p.x, y+p.y};}
//     pt operator-(pt p) {return {x-p.x, y-p.y};}
//     pt operator*(ld d) {return {x*d, y*d};}
//     pt operator/(ld d) {return {x/d, y/d};}
//     bool operator==(pt a, pt b) {return a.x == b.x && a.y == b.y;}
//     bool operator!=(pt a, pt b) {return !(a == b);}
//     ld sq(pt p) {return p.x*p.x + p.y*p.y;}
//     double abs(pt p) {return sqrt(sq(p));}
//     ostream& operator<<(ostream& os, pt p) {
//         return os << "("<< p.x << "," << p.y << ")";
//     }
// };

// struct line {
//     pt v; ld c;
//     line(pt v, ld c) : v(v), c(c) {}
//     line(ld a, ld b, ld c) : v({b,-a}), c(c) {}
//     line(pt p, pt q) : v(q-p), c(cross(v,p)) {}
//     ld side(pt p);
//     ld dist(pt p);
//     line perpThrough(pt p);
//     bool cmpProj(pt p, pt q);
//     line translate(pt t);
//     void shiftLeft(ld dist);
//     pt proj(pt p);
//     pt refl(pt p);
// }

void file() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
}

void solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    if ((max(a, b) / (min(a, b) + 1)) + (max(a, b) % (min(a, b) + 1) != 0) >= 3) {
        cout << "NO" << endl;
        return;
    }

    c -= a;
    d -= b;

    if ((max(c, d) / (min(c, d) + 1)) + (max(c, d) % (min(c, d) + 1) != 0) >= 3) {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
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