#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int m, k, a1, ak;
        cin >> m >> k >> a1 >> ak;

        ll int fcoin = 0;

        fcoin += max(m % k - a1, 0LL);
        a1 -= m % k;
        fcoin += max(m / k - ak, 0LL);
        if (a1 > 0) fcoin -= (a1 / k);

        cout << max(fcoin, 0LL) << endl;
    }

    return 0;
}