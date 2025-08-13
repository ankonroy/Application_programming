#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        unordered_map<ll int, bool> mp;
        vector<ll int> ans = {1};

        for (ll int i = 1; i <= n; i++) {
            mp[i] = true;
        }

        for (ll int i = 2; i <= n; i++) {
            for (ll int j = 1; j <= n; j++) {
                if (i * j <= n) {
                    if (mp[i * j]) {
                        ans.push_back(i * j);
                        mp[i * j] = false;
                    }
                } else {
                    break;
                }
            }
        }

        for (auto it : ans) {
            cout << it << " ";
        }

        cout << endl;
    }

    return 0;
}