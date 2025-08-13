#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string str;
        cin >> str;

        // map<char, int> mp;

        // for (auto it : str) mp[it]++;

        // if (mp.size() == 1) {
        //     cout << 0 << endl;
        // }

        ll int first_one = str.size(), ans = 0;

        for (ll int i = 0; i < str.size(); i++) {
            if (str[i] == '1') {
                first_one = i;
                break;
            }
        }

        // cout << first_one << endl;

        for (ll int i = first_one; i < str.size(); i++) {
            if (str[i] == '0') {
                ans += (i - first_one + 1);
                first_one++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}