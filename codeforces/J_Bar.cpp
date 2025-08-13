#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, count = 0;
    cin >> n;

    string s;

    map<string, bool> mp;

    mp["ABSINTH"] = true;
    mp["BEER"] = true;
    mp["BRANDY"] = true;
    mp["CHAMPAGNE"] = true;
    mp["GIN"] = true;
    mp["RUM"] = true;
    mp["SAKE"] = true;
    mp["TEQUILA"] = true;
    mp["VODKA"] = true;
    mp["WHISKEY"] = true;
    mp["WINE"] = true;

    for (ll int i = 0; i < n; i++) {
        cin >> s;
        
        if (s[0] >= 'A' && s[0] <= 'Z') {
            if(mp[s]) count++;
        } else {
            ll int num = 0;
            for (auto it : s) {
                num = (num * 10 + (it - '0'));
            }

            if (num < 18) count++;
        }
    }

    cout << count << endl;

    return 0;
}