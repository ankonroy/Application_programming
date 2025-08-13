#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b, xk, yk, xq, yq;

        cin >> a >> b >> xk >> yk >> xq >> yq;

        ll int x = abs(xk - xq);
        ll int y = abs(yk - yq);

        // ll int centerd = ((xk - xq) * (xk - xq)) + ((yq - yk) * (yq - yk));
        // ll int rad = ((a * a) + (b * b)) * 4;
        // ll int least = min(a, b);

        if (x == 0) {
            if (2 * a == y || 2 * b == y) {
                cout << 2 << endl;
            } else {
                cout << 0 << endl;
            }
            continue;
        }

        if (y == 0) {
            if (2 * a == x || 2 * b == x) {
                cout << 2 << endl;
            } else {
                cout << 0 << endl;
            }
            continue;
        }

        if (a != b) {
            if ((x == 2 * a && y == 2 * b) || (x == 2 * b && y == 2 * a)) {
                cout << 1 << endl;
            } else if (x == a + b && y == a + b) {
                cout << 2 << endl;
            } else if ((x == a + b && y == abs(a - b)) || (y == a + b && x == abs(a - b))) {
                cout << 2 << endl;
            } else if (x == abs(a - b) && y == abs(a - b)) {
                cout << 2 << endl;
            } else {
                cout << 0 << endl;
            }
            
        } else {
            if (x == a + b && y == a + b) {
                cout << 1 << endl;
                continue;
            } else {
                cout << 0 << endl;
            }
        }

        // cout << 0 << endl;

    }

    return 0;
}