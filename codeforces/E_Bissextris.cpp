#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
using namespace std;
typedef long double ld;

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
ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
};

line bisector(line l1, line l2, bool interior) {
    assert(cross(l1.v, l2.v) != 0);
    ld sign = interior ? 1 : -1;
    return {l2.v/abs(l2.v) + l1.v/abs(l1.v)*sign, l2.c/abs(l2.v) + l1.c/abs(l1.v)*sign};
}

void solve() {
    freopen("bisector.in", "r", stdin);
    freopen("bisector.out", "w", stdout);

    ld x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};
    pt pt3 = {x3, y3};

    line li1(pt1, pt2);
    line li2(pt1, pt3);

    // cout << li1.v << " " << li1.c << endl;
    // cout << li2.v << " " << li2.c << endl;

    line bisec = bisector(li1, li2, true);

    // cout << setprecision(20) << bisec.v << " " << -1.0 * bisec.c << endl;
    cout << setprecision(20) << -1.0 * bisec.v.y << " " << bisec.v.x << " " << -1.0 * bisec.c << endl;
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