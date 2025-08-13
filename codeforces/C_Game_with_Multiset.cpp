#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll int two[30];

int main() {
    ll int m;
    // multiset<int, greater<int>> ms;
    unordered_map<ll, ll> mp;

    cin >> m;

    ll val = 1;
    for (ll i = 0; i <= 29; i++) {
        two[i] = val;
        val *= 2;
    }

    while(m--) {
        ll int t, v;
        cin >> t >> v;
        

        if (t == 1) {
            // ms.insert(two[v]);
            mp[two[v]]++;
        } else {
            // if (v == 0) {
            //     cout << "YES" << endl;
            // } else {
            //     ll int sum = 0;
            //     bool flag = false;
            //     for (auto it : ms) {
            //         if (sum + it < v) {
            //             sum += it;
            //         } else if (sum + it == v) {
            //             cout << "YES" << endl;
            //             flag = true;
            //             break;
            //         } 
            //     }
            //     if (!flag) {
            //         cout << "NO" << endl;
            //     }
            // }

            bool flag = false;

            for (ll int i = 29; i >= 0; i--) {
                v -= two[i] * min(v / two[i], mp[two[i]]);
                if (v == 0) {
                    flag = true;
                    break;
                }
            }

            if (flag) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }

    return 0;
}