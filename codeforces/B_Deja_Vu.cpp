#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, q, temp;
        cin >> n >> q;

        vector<ll int> a(n), x;
        map<ll int, bool> mp;
        // vector<ll int> a(n);
        // set<ll int> x;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < q; i++) {
            cin >> temp;
            if (!mp[temp]) {
                x.push_back(pow(2, temp));
                mp[temp] = true;
            }
            // x.insert(pow(2, temp));
        }

        for (ll int i = 0; i < n; i++) {
            for (auto it : x) {
                if (it > 0 && a[i] % it == 0) {
                    a[i] += (it / 2);
                }
            } 
        }

        for (auto it : a) {
            cout << it << " ";
        }

        cout << endl;



    }

    return 0;
}