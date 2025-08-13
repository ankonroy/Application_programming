#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll int countFive(ll int n) {
    ll int count = 0, f = 5;

    while (f <= n) {
        count += (n / f);
        f *= f;
    }

    return count;
}

int main() {
    ll int t;
    cin >> t;

    for (ll int c = 1; c <= t; c++) {
        ll int n, num = 1;
        cin >> n;

        ll int l = 1, r = 10e19, mid;
        // ll int f = 25;

        while (l <= r) {
            
            mid = (l + r) / 2;

            if (n == countFive(mid)) {
                while(n == countFive(mid)) mid--;
                cout << "Case " << c << ": " << mid + 1 << endl;
                break;
            } else if (n > countFive(mid)) {
                if (n < countFive(mid + 1)) {
                    cout << "Case " << c << ": " << "impossible" << endl;
                    break;
                } else {
                    l = mid + 1;
                }
            } else {
                r = mid;
            }
        }

        // ll int ans = n * 5;

        // // while (true) {
        // //     if (n < countFive(ans)) {
        // //         ans -= 5;
        // //     } else if (n == countFive(ans)) {
        // //         cout << "Case " << c << ": " << (ans / 5) * 5 << endl;
        // //         break;
        // //     } else {
        // //         cout << "Case " << c << ": " << "impossible" << endl;
        // //         break;
        // //     }
        // // }

        // while (f <= ans) {
        //     ll int extra = ans / f;
        //     ans -= extra * 5;
        //     f *= 5;
        // }

    }

    return 0;
}