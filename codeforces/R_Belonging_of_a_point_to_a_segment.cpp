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

void solve() {
    // freopen("point3.in", "r", stdin);
    // freopen("point3.out", "w", stdout);

    ld x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    pt pt1 = {x1, y1};
    pt pt2 = {x2, y2};
    pt pt3 = {x3, y3};

    ld dist = abs(pt2 - pt3) - abs(pt1 - pt3) - abs(pt1 - pt2);

    if (abs(dist) < 1e-9) {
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