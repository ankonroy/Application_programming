#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n >> k;

    vector<ll int> a(n);
    map<ll int, ll int> mp;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    ll int sets = (n + 1) / 2, fav = 0;

    for (auto it : mp) {
        if (it.second >= 2) {
            fav += it.second - it.second % 2;
            sets -= it.second / 2;
        }
    }

    fav += sets;

    cout << fav << endl;



    return 0;
}