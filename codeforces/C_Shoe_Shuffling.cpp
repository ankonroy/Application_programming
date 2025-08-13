#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> s(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> s[i];
            mp[s[i]]++;
        }

        bool flag = true;

        for (auto it : mp) {
            if (it.second == 1) {
                cout << -1 << " ";
                flag = false;
                break;
            }
        }

        if (flag) {
            ll int start = 0;
            for (auto it : mp) {
                cout << start + it.second << " ";
                for (ll int i = start + 1; i < start + it.second; i++) cout << i << " ";
                start += it.second;
            }
        }
        cout << endl;
    }

    return 0;
}