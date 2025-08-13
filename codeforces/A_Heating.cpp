#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    for (ll int i = 0; i < n; i++) {
        ll int c, sum;
        cin >> c >> sum;

        if (c >= sum) {
            cout << sum << endl;
        } else {
            ll int res = sum / c, rem = sum % c;

            cout << ((res * res) * (c - rem) + ((res + 1) * (res + 1) * (rem))) << endl;
        }
    }

    return 0;
}