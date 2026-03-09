#include <bits/stdc++.h>
using namespace std;


typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

struct Point {
    long long x, y;
};

// Function to determine the orientation of three points (p, q, r)
// 0 --> p, q and r are collinear
// 1 --> Clockwise
// 2 --> Counterclockwise
int orientation(Point p, Point q, Point r) {
    long long val = (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
    if (val == 0)
        return 0;             // Collinear
    return (val > 0) ? 1 : 2; // Clockwise or Counterclockwise
}

// Compare function for sorting points based on x-coordinate, then y-coordinate
bool comparePoints(Point a, Point b) {
    if (a.x != b.x) {
        return a.x < b.x;
    }
    return a.y < b.y;
}

// Finds the convex hull of a set of points using the Monotone Chain algorithm
std::vector<Point> convexHull(std::vector<Point> &points) {
    int n = points.size();
    if (n <= 2) return points;

    // Sort points by x-coordinate, then y-coordinate
    std::sort(points.begin(), points.end(), comparePoints);

    std::vector<Point> hull;

    // Build upper hull
    for (int i = 0; i < n; ++i) {
        int j = hull.size();
        while (j >= 2 && orientation(hull[j - 2], hull[j - 1], points[i]) != 2) {
            hull.pop_back();
            j--;
        }
        hull.push_back(points[i]);
    }
    
    // Build lower hull
    // We need to store the upper hull points to avoid re-calculating them
    // and then add points for the lower hull in reverse order to maintain counter-clockwise order
    int upper_hull_size = hull.size();
    for (int i = n - 2; i >= 0; --i) {
        int j = hull.size();
        while (j > upper_hull_size && orientation(hull[j - 2], hull[j - 1], points[i]) != 2) {
            hull.pop_back();
            j--;
        }
        hull.push_back(points[i]);
    }

    // Remove the duplicate starting point (from both upper and lower hull)
    hull.pop_back();
    return hull;
}

void solve(ll n){
    vector<Point> v(n), ans;

    for (ll i = 0; i < n; i++) cin >> v[i].x >> v[i].y;

    ans = convexHull(v);

    if (ans.size() == 2 && ans[0].x == ans[1].x && ans[0].y == ans[0].y) ans.pop_back();

    cout << ans.size() << endl;
    for (auto it : ans) cout << it.x << " " << it.y << endl;
    // cout << endl;
}

int main() {
    ll n;
    while(true) {
        cin >> n;
        if (n == 0) break;
        solve(n);
    }
    return 0;
}