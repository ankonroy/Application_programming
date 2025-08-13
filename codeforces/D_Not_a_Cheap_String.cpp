#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int p;
        string w;

        cin >> w >> p;

        map<char, vector<ll int>> mp;
        ll int price = 0;

        for (ll int i = 0; i < w.size(); i++) {
            mp[w[i]].push_back(i);
            price += (w[i] - 'a' + 1);
        }

        bool flag = false;

        for (char ch = 'z'; ch >= 'a'; ch--) {
            for (auto it : mp[ch]) {
                if (price <= p) {
                    flag = true;
                    break;
                } else {
                    price -= (ch - 'a' + 1);
                    w[it] = '\0';
                }
                // cout << it << " ";
            }
            // cout << endl;
            if (flag) break;
        }

        string ans = "";

        for (auto it : w) if (it != '\0') ans += it;

        cout << ans << endl;
    }

    return 0;
}