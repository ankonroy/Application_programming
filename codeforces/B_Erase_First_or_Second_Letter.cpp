#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string s;
        cin >> s;

        map<char, int> mp;

        for (auto it : s) {
            mp[it]++;
        }

        ll int ans = 0;

        for (ll int i = s.size() - 1; i >= 0; i--) {
            ans += mp.size();
            mp[s[i]]--;
            if (mp[s[i]] == 0) mp.erase(s[i]);
        }

        cout << ans << endl;

    }

    return 0;
}