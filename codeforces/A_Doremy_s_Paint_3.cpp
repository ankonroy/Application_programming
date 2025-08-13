#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), minimized;
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
        }

        for(auto it : mp) {
            minimized.push_back(it.second);
        }

        if (minimized.size() == 1) {
            cout << "Yes" << endl;
        } else if (mp.size() == 2) {
            if (abs(minimized[0] - minimized[1]) <= 1) {
                cout << "Yes" << endl;
            } else {
                cout << "No" << endl;
            }
        } else {
            cout << "No" << endl;
        }


    }

    return 0;
}