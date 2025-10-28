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
    
    ld side(pt p) {return cross(v, p) - c;}
};

void solve() {
    // freopen("position.in", "r", stdin);
    // freopen("position.out", "w", stdout);

    ld x1, y1, x2, y2, a, b, c;
    cin >> x1 >> y1 >> x2 >> y2 >> a >> b >> c;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};

    line li(a, b, -c);

    if ((li.side(pt1) > 0 && li.side(pt2) > 0) || (li.side(pt1) < 0 && li.side(pt2) < 0)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    fast;
    solve();
    
    return 0;
}