#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;
        vector<ll int> a(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] <= 2048) {
                mp[a[i]]++;
            }
        }

        vector<ll int> vec;

        for (ll int i = 1; i <= 2048; i *= 2) {
            vec.push_back(i);
        }

        for (ll int i = 1; i < vec.size(); i++) {
            mp[vec[i]] += (mp[vec[i - 1]] / 2);
            mp[vec[i - 1]] = mp[vec[i - 1]] % 2;
        }

        if (mp[2048]) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

    }

    return 0;
}