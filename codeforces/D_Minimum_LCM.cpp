#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        bool flag = true;

        for (ll int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                cout << (n / i) << " " << (n - (n / i)) << endl;
                flag = false;
                break;
            }
        }

        if (flag) cout << 1 << " " << n - 1 << endl;
    }

    return 0;
}