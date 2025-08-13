#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, k;
    cin >> n >> k;

    vector<ll int> a(n), shorted;
    map<ll int, ll int> mp;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]] = true;
    }

    for (auto it : mp) {
        shorted.push_back(it.first);
        // cout << it.first << endl;
    }

    ll int sub = 0;

    for (ll int i = 0; i < k; i++) {
        while (i < shorted.size() && i < k) {
            cout << shorted[i] - sub << endl;
            sub += (shorted[i] - sub);
            i++;
        }

        if (i < k) {
            cout << 0 << endl;
        }
    }



    return 0;
}