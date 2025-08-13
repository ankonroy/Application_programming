#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> vec;

        for (ll int i = 0; i < n; i++) {
            ll int count = 0;
            char ch;
            for (ll int j = 0; j < n; j++) {
                cin >> ch;
                count += (ch - '0');
            }
            if (count != 0) vec.push_back(count);
        }

        // cout << vec[0] << " " << vec[1] << endl;

        if (vec[0] != vec[1]) {
            cout << "TRIANGLE" << endl;
        } else {
            cout << "SQUARE" << endl;
        }

        // cout << endl;
    }

    return 0;
}