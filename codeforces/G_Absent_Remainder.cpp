#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, x, y, rem;
        cin >> n;
         
        vector<ll int> a(n);
        ll int count = n / 2;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        bool outerflag = false;

        for (ll int i = 0; i < n; i++) {
            for (ll int j = i + 1; j < n; j++) {
                x = a[j];
                y = a[i];

                if (x == y) continue;

                rem = x % y;
                bool flag = true;

                for (ll int k = 0; k < i; k++) {
                    if (rem == a[k]) {
                        flag = false;
                        break;
                    }
                }

                if (flag) {
                    count--;
                    cout << x << " " << y << endl;
                }

                if (!count) {
                    outerflag = true;
                    break;
                }
            }
            if (outerflag) break;
        }
    }

    return 0;
}