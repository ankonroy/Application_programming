#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll int f_ans = 0;

ll int func(ll int idx, vector<ll int> &vec, ll int n) {
    if (idx > n) {
        ll int ans = 0, maximum = 0;
        for (ll int i = 1; i <= n; i++) {
            ans += (vec[i - 1] * i);
            maximum = max(maximum, vec[i - 1] * i);
        }

        f_ans = max(f_ans, ans - maximum);
    }

    map<ll int, bool> mp;
    for (auto it : vec) mp[it] = true;

    for (ll int i = 1; i <= n; i++) {
        if (!mp[i]) {
            vec[idx - 1] = i;
            func(idx + 1, vec, n);
        }
    }


}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector <ll int> vec(n);
        f_ans = 0;

        for (ll int i = 1; i <= n; i++) {
            func(1, vec, n);
        }


        // map<ll int, bool> mp;
        // queue<vector<ll int>> que;

        // for (ll int i = 1; i <= n; i++) {
        //     que.push({i});
        // }

        // ll int f_ans = 0;

        // while (!que.empty()) {
        //     vector<ll int> temp = que.front();
        //     que.pop();
        //     if (temp.size() < n) {
        //         map<ll int, bool> mp;
        //         for (auto it : temp) mp[it] = true;
        //         temp.push_back(0);
        //         for (ll int i = 1 ; i <= n; i++) {
        //             if (!mp[i]) {
        //                 temp[temp.size() - 1] = i;
        //                 que.push(temp);
        //             }
        //         }
        //     } else if (temp.size() == n) {
        //         ll int ans = 0, maximum = 0;
        //         for (ll int i = 1; i <= n; i++) {
        //             ans += (i * temp[i - 1]);
        //             maximum = max(maximum, i * temp[i - 1]);
        //             ans -= maximum;
        //             f_ans = max(f_ans, ans);
        //         }
        //     }
        // }

        cout << f_ans << endl;
    }

    return 0;
}