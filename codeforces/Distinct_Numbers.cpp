#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);
    map<ll int, bool> mp;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]] = true;
    }

    cout << mp.size() << endl;

    return 0;
}