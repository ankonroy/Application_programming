#include<bits/stdc++.h>
#define ll long long
using namespace std;

// bool cmp(pair<ll int> a, pair<ll int> b) {
//     if (a.first > b.first) return true;
//     return false;
// }

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, p;
        cin >> n >> p;

        map<ll int, ll int> mp;
        vector<ll int> a(n), b(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < n; i++) {
            cin >> b[i];
            mp[b[i]] += a[i];
        }

        ll int ans = p, count = 1;
        queue<pair<ll int, ll int>> que;

        for (auto it : mp) {
            que.push(it);
        }
        pair<ll int, ll int> temp_pair = que.front();
        
        
        while (count < n) {
            temp_pair = que.front();
            que.pop();

            if (temp_pair.second + count <= n && temp_pair.first <= p) {
                ans += (temp_pair.second * temp_pair.first);
                count += temp_pair.second;
            } else if (temp_pair.first <= p) {
                ans += ((n - count) * temp_pair.first);
                count += (n - count);
                break;
            } else {
                break;
            }
        }

        ans += (n - count) * p;

        if (ans > n * p) {
            cout << n * p << endl;
        } else {
            cout << ans << endl;
        }


        // vector<ll int> a(n), b(n);
        // vector<pair<ll int, ll int>> serial;
        // pair<ll int, ll int> temp;
        // map<ll int, ll int> mp, mp[2];

        // for (ll int i = 0; i < n; i++) {
        //     cin >> a[i];
        // }

        // for (ll int i = 0; i < n; i++) {
        //     cin >> b[i];
        // }

        // for (ll int i = 0; i < n; i++) {
        //     // temp.first = b[i];
        //     // temp.second = a[i];
        //     // serial.push_back(temp);

        //     mp[b[i]] += a[i];
        // }

        // sort(b.begin(), b.end());

        // ll int sum = p;

        // // queue<pair<ll int, ll int>> que;
        // queue<ll int> que;
        // que.push(mp[b[0]]);

        // for (ll int i = 1; i < n;) {
        //     ll int f = que.front();
        //     sum += (temp.first * temp.second);
        //     while (temp.second-- && i < n) {
        //         que.push(serial[i]);
        //         i++;
        //     }
        // }

        // cout << sum << endl;
    }

    return 0;
}