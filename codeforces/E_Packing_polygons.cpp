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

struct pt {
    ld x,y;
    pt operator+(pt p) {return {x + p.x, y + p.y};}
    pt operator-(pt p) {return {x - p.x, y - p.y};}
    pt operator*(ld d) {return {x * d, y * d};}
    pt operator/(ld d) {return {x / d, y / d};}
};

bool operator==(pt a, pt b) {return a.x == b.x && a.y == b.y;}
bool operator!=(pt a, pt b) {return !(a == b);}
ostream& operator<<(ostream& os, pt p) {
    return os << p.x << " " << p.y;
}


ld sq(pt p) {return p.x*p.x + p.y*p.y;}
ld abs(pt p) {return sqrt(sq(p));}

bool cmpx(pt a, pt b) {
    if (a.x != b.x) return a.x < b.x;
    else return a.y < b.y;
}
bool cmpy(pt a, pt b) {
    if (a.y != b.y) return a.y < b.y;
    else return a.x < b.x;
}

void solve(ll n) {
    vector<pt> co_or(n);

    for (ll i = 0; i < n; i++) cin >> co_or[i].x >> co_or[i].y;

    ld r;
    cin >> r;

    sort(all(co_or), cmpx);
    ld dist1 = abs(co_or[0] - co_or[n - 1]);
    // for (auto it : co_or) cout << it.x << " " << it.y << endl;
    // cout << endl;

    sort(all(co_or), cmpy);
    ld dist2 = abs(co_or[0] - co_or[n - 1]);

    // for (auto it : co_or) cout << it.x << " " << it.y << endl;

    // cout << r << " " << max(dist1, dist2) << endl;

    if (2 * r >= max(dist1, dist2)) {
        cout << "The polygon can be packed in the circle." << endl;
    } else {
        cout << "There is no way of packing that polygon." << endl;
    }
}

int main() {
    fast;
    ll n;
    while(true) {
        cin >> n;
        if (n == 0) break;
        solve(n);
    }
    return 0;
}