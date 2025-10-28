#pragma GCC optimize("O3") 

#include <bits/stdc++.h>

using namespace std; 

typedef long long int           ll;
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

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
    
    ld side(pt p) {return cross(v, p) - c;}
    ld dist(pt p) {return abs(side(p)) / abs(v);}
};

void solve() {
    freopen("distance2.in", "r", stdin);
    freopen("distance2.out", "w", stdout);

    ld x, y, x1, y1, x2, y2;
    cin >> x >> y >> x1 >> y1 >> x2 >> y2;

    pt p = {x, y};
    pt p1 = {x1, y1};
    pt p2 = {x2, y2};

    line li(p1, p2);

    cout << setprecision(20) << li.dist(p) << endl;
}

int main() {
    fast;
    solve();

    return 0;
}