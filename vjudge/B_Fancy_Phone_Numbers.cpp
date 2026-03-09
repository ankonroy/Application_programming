#pragma GCC optimize("O3") 

#include <bits/stdc++.h>
using namespace std;
typedef long long int           ll;

#define fast                ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

bool digit4(string phnNum) {
    for (ll i = 3; i < 10; i++) {
        if ((phnNum[i] == phnNum[i - 1] + 1) && (phnNum[i - 1] == phnNum[i - 2] + 1) && (phnNum[i - 2] == phnNum[i - 3] + 1)) {
            return true;
        }
    }
    return false;
}

bool digit3(string phnNum) {
    for (ll i = 2; i < 10; i++) {
        if ((phnNum[i] == phnNum[i - 1]) && (phnNum[i - 1] == phnNum[i - 2])) {
            return true;
        }
    }
    return false;
}

bool digit2(string phnNum) {
    ll cnt = 0;
    for (ll i = 1; i < 10; i++) {
        if (phnNum[i] == phnNum[i - 1]) {
            cnt++;
            i++;
        }
    }
    return cnt >= 2;
}

bool digit5(string phnNum) {
    map<char, ll> mp;
    for (auto it : phnNum) {
        mp[it]++;
        if (mp[it] >= 5) return true;
    }
    return false;
}

void solve() {
    string phnNum;
    cin >> phnNum;

    bool flag = digit2(phnNum) || digit3(phnNum) || digit4(phnNum) || digit5(phnNum);

    if (flag) {
        cout << "Fancy";
    } else {
        cout << "Not Fancy";
    }

    cout << endl;
}

int main() {
    fast;
    ll t; cin >> t;
    ll n = t;
    while(t--) {
        // cout << "Case #" << n - t << ": ";
        solve();
    }
    return 0;
}