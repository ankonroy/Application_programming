#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string b;
        cin >> b;

        set<char> st;

        for (auto it : b) st.insert(it);

        string encode = "";

        for (auto it : st) encode += it;

        map<char, char> mp;

        for (ll int i = 0, j = encode.size() - 1; i <= j; i++, j--) {
            mp[encode[i]] = encode[j];
            mp[encode[j]] = encode[i];
        }

        for (ll int i = 0; i < n; i++) b[i] = mp[b[i]];

        cout << b << endl;
    }

    return 0;
}