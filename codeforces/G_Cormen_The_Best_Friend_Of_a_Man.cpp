#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k, extra = 0;
    cin >> n >> k;

    vector<ll int> a(n, 0);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (ll int i = 1; i < n; i++) {
        if (a[i - 1] + a[i] < k) {
            extra += (k - (a[i - 1] + a[i]));
            a[i] += (k - (a[i - 1] + a[i]));
        }
    }

    cout << extra << endl;

    for (auto it : a) {
        cout << it << " ";
    }

    return 0;
}