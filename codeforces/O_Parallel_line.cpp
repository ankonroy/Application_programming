#pragma GCC optimize("O3") 

#include <bits/stdc++.h>

using namespace std;

typedef long long int           ll;
typedef unsigned long long int  ull;
typedef long double             ld;

#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

void solve() {
    freopen("line3.in", "r", stdin);
    freopen("line3.out", "w", stdout);

    ld a, b, c, r;
    cin >> a >> b >> c >> r;

    ld sq = sqrtl(a*a + b*b);

    cout << setprecision(20) << a << " " << b << " " << c + r*sq << endl;
    cout << setprecision(20) << a << " " << b << " " << c - r*sq << endl;
}

int main() {
    fast;
    solve();
    
    return 0;
}