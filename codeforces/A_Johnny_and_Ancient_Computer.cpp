#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b;
        cin >> a >> b;

        ll int ans = 0;

        if (a < b) {
            while (a < b) {
                a *= 2;
                ans++;
            }

            ans = ans % 3 == 0? ans / 3 : (ans / 3) + 1;

            if (a == b) {
                cout << ans << endl;
            } else {
                cout << -1 << endl;
            }
        } else if (a > b) {
            while (a > b) {
                if (a % 2 == 0) {
                    a /= 2;
                    ans++;
                } else {
                    break;
                }
            }

            ans = ans % 3 == 0? ans / 3 : (ans / 3) + 1;

            if (a == b) {
                cout << ans << endl;
            } else {
                cout << -1 << endl;
            }
        } else {
            cout << ans << endl;
        }
    }

    return 0;
}