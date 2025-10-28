#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp> 

using namespace std;
using namespace __gnu_pbds; 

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
pt translate(pt v, pt p) {return p + v;}
pt scale(pt c, ld factor, pt p) {return c + (p - c)*factor;}
pt rot(pt p, ld a) {return {p.x*cos(a) - p.y*sin(a), p.x*sin(a) + p.y*cos(a)};}
pt perp(pt p) {return {-p.y, p.x};}
ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}
ld orient(pt a, pt b, pt c) {return cross(b - a, c - a);}
ld dot(pt v, pt w) {return v.x*w.x + v.y*w.y;}
bool isPerp(pt v, pt w) {return dot(v, w) == 0;}
ld angle(pt v, pt w) {return acos(clamp(dot(v, w) / abs(v) / abs(w), (ld)-1.0, (ld)1.0));}




// pt linearTransfo(pt p, pt q, pt r, pt fp, pt fq) {return fp + (r - p) * (fq - fp) / (q - p);}
pt linearTransfo(pt p, pt q, pt r, pt fp, pt fq) {
    pt pq = q - p, num{cross(pq, fq - fp), dot(pq, fq - fp)};
    return fp + pt{cross(r - p, num), dot(r - p, num)} / sq(pq);
}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
    
    ld side(pt p) {return cross(v, p) - c;}
    ld dist(pt p) {return abs(side(p)) / abs(v);}
    ld sqDist(pt p) {return side(p) * side(p) / (ld)sq(v);}
    line perpThrough(pt p) {return {p, p + perp(v)};}
};


void solve() {
    // freopen("point2.in", "r", stdin);
    // freopen("point2.out", "w", stdout);

    ld x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};
    pt pt3 = {x3, y3};

    line li(pt2, pt3);

    line li_per = li.perpThrough(pt2);

    // cout << -li_per.v.y << " " << li_per.v.x << " " << -li_per.c << endl;

    bool flag = (li_per.side(pt1) < 0 && li_per.side(pt3) > 0) || 
                (li_per.side(pt1) > 0 && li_per.side(pt3) < 0);

    if (li.side(pt1) == 0) {
        if (flag) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    fast;
    solve();

    return 0;
}