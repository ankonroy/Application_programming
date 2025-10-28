#pragma GCC optimize("O3") 

#include <bits/stdc++.h>

using namespace std;

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

void solve() {
    freopen("line2.in", "r", stdin);
    freopen("line2.out", "w", stdout);

    ld x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    cout << x2 << " " << y2 << " " << -(x1*x2 + y1*y2) << endl;
}

int main() {
    fast;
    solve();
    
    return 0;
}