#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    ll int a = 1;

    while(t >= a) {
        ll int w, n = 0, m = 0;
        cin >> w;

        bool flag = true;

        for (ll int i = 1; i * i <= w; i++) {
            if (w % i == 0) {
                if (i % 2 == 0 && (w / i) % 2 == 1) {
                    // cout << "Case " << n - t << ": " << i << " " << (w / i) << endl;
                    // flag = false;
                    // break;
                    n = i;
                    m = (w / i);
                } else if (i % 2 == 1 && (w / i) % 2 == 0) {
                    // cout << "Case " << n - t << ": " << i << " " << (w / i) << endl;
                    // flag = false;
                    // break;
                    n = i;
                    m = (w / i);
                }
            }
        }

        // if (flag) cout << "Case " << n - t << " " << "Impossible" << endl;

        if (n == 0) {
            cout << "Case " << a << ": " << "Impossible" << endl;
        } else {
            cout << "Case " << a << ": " << n << " " << m << endl;
        }
        a++;
    }

    return 0;
}