#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, res;
    cin >> n;

    vector<ll int> a(n, 0);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // sort(a.begin(), a.end());

    // ll int smallest = a[n-1] - a[0];

    // for (ll int i = 1; i < n; i++) {
    //     // if (a[i] - a[i - 1] < smallest)
    //     smallest = min(smallest, a[i] - a[i - 1]);
    // }

    res = __gcd(a[0], a[1]);

    for (auto it : a) {
        res = __gcd(res, it);
    }

    cout << res * n << endl;

    return 0;
}