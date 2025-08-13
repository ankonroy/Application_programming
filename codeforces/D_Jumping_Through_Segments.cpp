#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool possible(ll int k, vector<ll int> &l, vector<ll int> &r) {
    ll int left = 0, right = 0;

    
    // for (int i = 0; i < l.size(); i++) {
    //     cout << l[i] << r[i] << endl;
    // }

    for (int i = 0; i < l.size(); i++) {
        left = max(left - k, l[i]);
        right = min(right + k, r[i]);
            // cout << left << " " << right << " " << k << endl;
        if (left > right) {
            return false;
        }
    }

    return true;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;
        vector<ll int> l(n, 0);
        vector<ll int> r(n, 0);

        for (int i = 0; i < n; i++) {
            cin >> l[i] >> r[i];
        }


        ll int high = 10e9, low = -1, mid, k;

        while (low <= high) {
            mid = (high + low) / 2;
            // cout << mid << endl;
            if (possible(mid, l, r)) {
                k = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        cout << k << endl;
        // cout << endl;
        // cout << endl;
        // cout << endl;
    }



    return 0;
}