#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        map<ll int, ll int> mp;

        ll int smallest = 1e9 + 10;
        
        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            smallest = min(smallest, a[i]);
        }

        ll int count = 0;

        for (auto it : a) {
            if (it == smallest) count++;
        }

        if (count == 1) {
            cout << "YES" << endl;
        } else {
            bool flag = true;
            for (auto it : a) {
                if (it % smallest != 0) {
                    flag = false;
                    cout << "YES" << endl;
                    break;
                }
            }
            if (flag) cout << "NO" << endl;
        }
        
    }

    return 0;
}