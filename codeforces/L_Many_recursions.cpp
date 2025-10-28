#pragma GCC optimize("O3") 
#include <bits/stdc++.h>
using namespace std;
typedef long long int           ll;
#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define mx9		1000000007

ll func(ll b, ll n) {
    ll val = 1, base = b, num = n;

    while (num) {
        if (num & 1) {
            val *= base;
            val %= mx9;
        }

        base *= base;
        base %= mx9;

        num = num >> 1;
    }

    return val;
}

void solve() {
    ll a;
    cin >> a;

    if (a >= 0 && a <= 1e18) cout << func(2, a) << endl;
    else cout << "Nobody got time for that" << endl;
}

int main() {
    fast;
    solve();
    
    return 0;
}