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

ld cross(pt v, pt w) {return v.x*w.y - v.y*w.x;}

struct line {
    pt v; ld c;
    line(pt v, ld c) : v(v), c(c) {}
    line(ld a, ld b, ld c) : v({b, -a}), c(c) {}
    line(pt p, pt q) : v(q - p), c(cross(v, p)) {}
};

void solve() {
    // freopen("line1.in", "r", stdin);
    // freopen("line1.out", "w", stdout);

    ld x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};

    line l(pt1, pt2);

    cout << setprecision(20) << -l.v.y << " " << l.v.x << " " << -l.c;
}

int main() {
    fast;
    solve();

    return 0;
}