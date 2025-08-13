#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), pref(n);

        ll int sum = 0, highest = -1001, lowest = 1001;

        cin >> a[0];

        sum += a[0];
        highest = sum;
        lowest = sum;

        for (ll int i = 1; i < n; i++) {
            cin >> a[i];

            if (((abs(a[i - 1]) % 2) == (abs(a[i]) % 2)) || sum < 0) {
                sum = a[i];
                highest = max(highest, sum);
            } else {
                sum += a[i];
                highest = max(highest, sum);
            }
        }

        cout << highest << endl;

        
    }

    return 0;
}