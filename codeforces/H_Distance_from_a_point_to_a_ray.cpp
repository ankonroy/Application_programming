#pragma GCC optimize("O3") 

#include <bits/stdc++.h>

using namespace std;

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;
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
pt perp(pt p) {return {-p.y, p.x};}
ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
    
    ld side(pt p) {return cross(v, p) - c;}
    line perpThrough(pt p) {return {p, p + perp(v)};}
    ld dist(pt p) {return abs(side(p)) / abs(v);}
};

bool inter(line l1, line l2, pt &out) {
    ld d = cross(l1.v, l2.v);
    if (d == 0) return false;
    out = (l2.v*l1.c - l1.v*l2.c) / d;
    return true;
}

void solve() {
    freopen("distance3.in", "r", stdin);
    freopen("distance3.out", "w", stdout);

    ld x, y, x1, y1, x2, y2;
    cin >> x >> y >> x1 >> y1 >> x2 >> y2;

    pt p = {x, y};
    pt p1 = {x1, y1};
    pt p2 = {x2, y2};

    line li(p1, p2);
    line li_per = li.perpThrough(p);

    // cout << li_per.side(p1) << endl;
    // cout << li_per.side(p2) << endl;

    if ((li_per.dist(p2) > li_per.dist(p1)) && ((li_per.side(p1) > 0 && li_per.side(p2) > 0) || (li_per.side(p1) < 0 && li_per.side(p2) < 0))) {
        cout << setprecision(20) << abs(p - p1) << endl;
    } else {
        cout << setprecision(20) << li.dist(p) << endl;
    }

    // pt ip;

    // inter(li, li_per, ip);

    // if (abs(p1 - p2) - (abs(p1 - ip) + abs(p2 - ip)) < 1e-6) {
    //     cout << setprecision(20) << min(abs(p - p1), abs(p - p2)) << endl;
    // } else {
    //     cout << setprecision(20) << min(abs(p - p1), abs(p - p2)) << endl;
    // }

    // cout << ip << endl;
}

int main() {
    fast;
    solve();

    return 0;
}