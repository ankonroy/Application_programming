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

        map<char, vector<ll int>> mp;
        vector<ll int> vec;

        for (ll int i = 1; i < n - 1; i++) {
            // if (s[i] == 'a' || s[i] == 'i') {
            //     mp[s[i]].push_back(i);
            // }
            if (s[i] == 'a') {
                if (s[i - 1] == 'm' && s[i + 1] == 'p') vec.push_back(i);
            }

            if (s[i] == 'i') {
                if (s[i - 1] == 'p' && s[i + 1] == 'e') vec.push_back(i);
            }
        }

        ll int count = 0;

        for (ll int i = 1; i < vec.size(); i++) {
            if (vec[i] - vec[i - 1] == 2) {
                if (s[vec[i - 1]] == 'a' && s[vec[i]] == 'i') count++;
            }
        }

        cout << vec.size() - count << endl;

        // ll int ans = 0;

        // for (auto it : mp['a']) {
        //     if (it != 0 || it != n - 1) {
        //         if (s[it - 1] == 'm' && s[it + 1] == 'p') ans++;
        //     }
        // }

        // for (auto it : mp['i']) {
        //     if (it != 0 || it != n - 1) {
        //         if (s[it - 1] == 'p' && s[it + 1] == 'e') ans++;
        //     }
        // }

        // cout << ans << endl;
        // ll int i = 0
        // for (auto it : s) {
        //     if (it == 'a' || it == 'i') {
        //         mp[it].push_back()
        //     }
        //     i++;
        // }
    }

    return 0;
}