#pragma GCC optimize("O3") 

#include <bits/stdc++.h>

using namespace std;

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

void solve() {
    // freopen("point1.in", "r", stdin);
    // freopen("point1.out", "w", stdout);

    ld x, y, a, b, c;
    cin >> x >> y >> a >> b >> c;

    if (a*x + y*b + c == 0) {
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