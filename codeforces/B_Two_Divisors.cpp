#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b, lcm = 1, divisor = 2, res;
        cin >> a >> b;

        ll int high = max(a, b), low = min(a, b);

        // if (low == 1) {
        //     cout << high * high << endl;
        // } else {
        //     if (high % low == 0) {
        //         cout << high 
        //     }
        //     for (ll int i = 2; ; i++) {
        //         if ((high * i) % low == 0) {
        //             cout << (high * i) << endl;
        //             break;
        //         }
        //     }
        // }

        if (high % low == 0) {
            cout << (high / low) * high << endl;
        } else {
            ll int gcd = __gcd(high, low);
            cout << ((low / gcd) * high) << endl;
        }

    }

    return 0;
}