#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a1, a2, k1, k2, n;

    cin >> a1 >> a2 >> k1 >> k2 >> n;

    // min
    cout << max(0LL, n - (a1 * (k1 - 1) + a2 * (k2 - 1))) << " ";

    //max
    if (k1 < k2) {
        swap(k1, k2);
        swap(a1, a2);
    }

    if (k2 * a2 <= n) {
        n -= (k2 * a2);
        if (a1 * k1 <= n) {
            cout << a1 + a2 << endl;
        } else {
            cout << a2 + (n / k1) << endl;
        }
    } else {
        cout << n / k2 << endl;
    }

    return 0;
}