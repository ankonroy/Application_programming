#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m;

    cin >> n >> m;

    map<string, string> mp;
    string s1, s2, s;

    for (ll int i= 0; i < m; i++) {
        cin >> s1 >> s2;
        mp[s1] = s2;
    }

    for (ll int i = 0; i < n; i++) {
        cin >> s;
        if (s.size() <= mp[s].size()) {
            cout << s << " ";
        } else {
            cout << mp[s] << " ";
        }
    }


    return 0;
}