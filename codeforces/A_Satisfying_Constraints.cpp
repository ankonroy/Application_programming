#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, a, x, lb = 0, ub = 10000000000, forbidden = 0;
        vector<ll int> forbiddenList = {};

        cin >> n;

        while (n--) {
            cin >> a >> x;

            if (a == 1 && x > lb) {
                lb = x;
            } else if (a == 2 && x < ub) {
                ub = x;
            } else if (x >= lb && x <= ub) {
                forbiddenList.push_back(x);
            }
        }

        for (auto it : forbiddenList) {
            if (it >= lb && it <= ub) {
                forbidden++;
            }
        }

        ll int ans = ub - lb + 1 - forbidden;

        if (ans > 0) {
            cout << ans << endl;
        } else {
            cout << 0 << endl;
        }
    }

    return 0;
}