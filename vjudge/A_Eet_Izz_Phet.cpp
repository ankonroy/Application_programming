#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
using namespace std;
typedef long long int           ll;

#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

ll hashStr(string temp) {
    ll hashVal = 0, val = 1;
    for (auto it : temp) {
        hashVal += (it * val);
        val *= 2;
    }
    return hashVal;
}

void solve() {
    map<ll, bool> mp;

    ll n;
    cin >> n;

    string temp;

    for (ll i = 0; i < n; i++)  {
        cin >> temp;
        mp[hashStr(temp)] = true;
    }

    ll m;
    cin >> m;

    for (ll i = 0; i < m; i++)  {
        cin >> temp;
        if (mp[hashStr(temp)]) {
            cout << "yes" << endl;
        } else {
            cout << "no" << endl;
        }
    }
}

int main() {
    fast;
    solve();
    return 0;
}