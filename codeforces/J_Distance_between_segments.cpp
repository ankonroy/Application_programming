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
ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}
ld orient(pt a, pt b, pt c) {return cross(b - a, c - a);}
ld dot(pt v, pt w) {return v.x*w.x + v.y*w.y;}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
    
    bool cmpProj(pt p, pt q) {return dot(v,p) < dot(v,q);}
    ld side(pt p) {return cross(v, p) - c;}
    ld dist(pt p) {return abs(side(p)) / abs(v);}
};

bool properInter(pt a, pt b, pt c, pt d, pt &out) {
    double oa = orient(c,d,a),
    ob = orient(c,d,b),
    oc = orient(a,b,c),
    od = orient(a,b,d);
    if (oa*ob < 0 && oc*od < 0) {
        out = (a*ob - b*oa) / (ob-oa);
        return true;
    }
    return false;
}

ld segPoint(pt a, pt b, pt p) {
    if (a != b) {
        line l(a,b);
        if (l.cmpProj(a,p) && l.cmpProj(p,b)) return l.dist(p);
    }
    return min(abs(p-a), abs(p-b)); 
}

ld segSeg(pt a, pt b, pt c, pt d) {
    pt dummy;
    if (properInter(a,b,c,d,dummy)) return 0;
    return min({segPoint(a,b,c), segPoint(a,b,d),
    segPoint(c,d,a), segPoint(c,d,b)});
}

void solve() {
    // freopen("distance5.in", "r", stdin);
    // freopen("distance5.out", "w", stdout);

    ld x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};
    pt pt3 = {x3, y3};
    pt pt4 = {x4, y4};

    cout << setprecision(20) << segSeg(pt1, pt2, pt3, pt4) << endl;
}

int main() {
    fast;
    solve();

    return 0;
}