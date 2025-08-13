#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> vec = {1};
        unordered_map<ll int, bool> mp;

        mp[1] = true;

        for (ll int i = 2; i <= n; i++) {
            for (ll int j = i; j <= n; j *= 2) {
                // mp[j] = true;
                if (!mp[j]) {
                    vec.push_back(j);
                    mp[j] = true;
                }
            }
        }

        for (auto it : vec) {
            cout << it << " ";
        }

        cout << endl;

        // set<ll int> st;

        // for (ll int i = 0; i < vec.size(); i++) {
        //     st.insert(__gcd(vec[i], vec[i + 1]));
        // }


        // ll int ans = 0;

        // for (auto it : st) {
        //     ans += it;
        // }

        // cout << ans << endl;

    }

    return 0;
}