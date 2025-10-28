#include <iostream>
using namespace std;

void solve() {
    double x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    double l1a = (y2 - y1);
    double l1b = (x2 - x1);
    double l1c = y2 * (x2 - x1) - x2 * (y2 - y1);
    
    double l2a = (y4 - y3) / (x4 - x3);
    double l2b = (x4 - x3);
    double l2c = y4 * (x4 - x3) - x4 * (y4 - y3);

    
    if (l1m == l2m) {
        if (l1c == l2c) {
            cout << "LINE" << "\n";
        } else {
            cout << "NONE" << "\n";
        }
        return;
    }

    double x = (l2c - l1c) / (l1m - l2m);
    double y = (l1c * l2m + l2c * l1m) / (l2m - l1m);

    cout << "POINT " << x << " " << y << "\n";
}

int main() {
    int n;
    cin >> n;
    cout << "INTERSECTING LINES OUTPUT" << "\n";
    while(n--) {
        solve();
    }
    cout << "END OF OUTPUT" << "\n";
    return 0;
}