#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    unordered_map<char, ll int> mp;

    cin >> str;

    for (auto it : str) {
        mp[it]++;
    }

    ll int count = 0;
    char ch = '$';

    for (auto it : mp) {
        if (it.second % 2 == 1) {
            count++;
            ch = it.first;
        }

        if (count > 1) {
            cout << "NO SOLUTION" << endl;
            return 0;
        }
    }

    string ans = "";

    for (ll int i = 0; i < mp[ch]; i++) {
        ans += ch;
    }

    mp[ch] = 0;

    for (auto it : mp) {
        for(ll int i = 0; i < it.second; i += 2) {
            ans = (it.first + ans + it.first);
        }
    }

    cout << ans << endl;

    return 0;
}