#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, sx, sy, d;
        cin >> n >> m >> sx >> sy >> d;

        if (abs(n - sx) + abs(m - sy) <= d) {
            cout << -1 << endl;
        } else if (((sx - 1) <= d && (n - sx) <= d) || ((sy - 1) <= d && (m - sy) <= d)) {
            cout << -1 << endl;
        } else if (((sx - 1) <= d && (sy - 1) <= d) || ((n - sx) <= d && (m - sy) <= d)) {
            cout << - 1 << endl;
        } else {
            cout << (n + m - 2) << endl;
        }
    }

    return 0;
}