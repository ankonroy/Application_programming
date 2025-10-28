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
ld arg(pt p) {return atan2(p.y, p.x);}
pt perp(pt p) {return {-p.y, p.x};}
ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}
ld dot(pt v, pt w) {return v.x*w.x + v.y*w.y;}
bool isPerp(pt v, pt w) {return dot(v, w) == 0;}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
    
    ld side(pt p) {return cross(v, p) - c;}
    ld dist(pt p) {return abs(side(p)) / abs(v);}
    ld sqDist(pt p) {return side(p) * side(p) / (ld)sq(v);}
    bool cmpProj(pt p, pt q) {return dot(v,p) < dot(v,q);}
    pt proj(pt p) {return p - perp(v)*side(p)/sq(v);}
};

bool inter(line l1, line l2, pt &out) {
    ld d = cross(l1.v, l2.v);
    if (d == 0) return false;
    out = (l2.v*l1.c - l1.v*l2.c) / d;
    return true;
}

void solve() {
    // freopen("raydist.in", "r", stdin);
    // freopen("raydist.out", "w", stdout);

    ld x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};
    pt pt3 = {x3, y3};
    pt pt4 = {x4, y4};

    line li1(pt1, pt2);
    line li2(pt3, pt4);
    line li_def(pt1, pt3);
    
    // if (li1.side(pt3) == 0 || li2.side(pt1) == 0) {
    //     cout << 0 << endl;
    //     return;
    // }
    
    pt intersect;
    inter(li1, li2, intersect);

    // if (!inter(li1, li2, intersect)) {
    //     pt ori = {0, 0};
    //     cout << setprecision(20) << abs(li1.dist(ori) - li2.dist(ori)) << endl;
    //     return;
    // }
    // cout << intersect << endl;

    bool flag = (li_def.side(pt2) >= 0 && li_def.side(pt4) >= 0 && li_def.side(intersect) >= 0) ||
                (li_def.side(pt2) <= 0 && li_def.side(pt4) <= 0 && li_def.side(intersect) <= 0);

    if (flag) {
        cout << 0 << endl;
    } else {
        pt pro = li2.proj(pt1);
        ld dist1;

        if ((li_def.side(pro) > 0 && li_def.side(pt4) > 0) || (li_def.side(pro) < 0 && li_def.side(pt4) < 0)) {
            dist1 = li2.dist(pt1);
        } else {
            dist1 = abs(pt1 - pt3);
        }


        pro = li1.proj(pt3);
        ld dist2;

        if ((li_def.side(pro) > 0 && li_def.side(pt2) > 0) || (li_def.side(pro) < 0 && li_def.side(pt2) < 0)) {
            dist2 = li1.dist(pt3);
        } else {
            dist2 = abs(pt1 - pt3);
        }

        cout << setprecision(20) << min(dist1, dist2) << endl;
    }
}

int main() {
    fast;
    solve();
    
    return 0;
}