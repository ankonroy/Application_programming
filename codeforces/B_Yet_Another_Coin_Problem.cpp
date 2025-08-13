#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    

    // for (ll i = 1; ;i++) {
    //     ll int sum = ((i + 1) * i) / 2;
    //     if (sum > 1000000000) break;
    //     list.push_back(sum);
    // }

    // for (auto it : list) cout << it << endl;

    while(t--) {
        ll int n;
        cin >> n;

        ll int ans = 0, num = n;
        vector<ll int> answers;
        map<ll int, ll int> mp;
        vector<ll int> coins = {15, 10, 6, 3, 1};

        for (ll int j = 0; j < 5; j++) {
            if (num >= coins[j]) {
                ans += (num / coins[j]);
                mp[coins[j]] = (num / coins[j]);
                num = num % coins[j];
            }
        }

        if (mp[10] >= 1 && mp[1] >= 2) {
            ans--;
            mp[10] -= 1;
            mp[1] -= 2;
            mp[6] += 2;
        }

        if (mp[15] >= 1 && mp[6] >= 1 && mp[1] >= 2) {
            ans--;
            mp[15] -= 1;
            mp[6] -= 1;
            mp[1] -= 2;
        }

        if (mp[15] >= 1 && mp[3] >= 1 && mp[1] >= 2) {
            ans -= 2;
            mp[15] -= 1;
            mp[3] -= 1;
            mp[1] -= 2;
        }

        // for (ll int i = 0; i < 5; i++) {
        //     ans = 0;
        //     num = n;
        //     for (ll int j = i; j < 5; j++) {
        //         if (num >= coins[j]) {
        //             ans += (num / coins[j]);
        //             num = num % coins[j];
        //         }
        //     }
        //     answers.push_back(ans);
        // }

        // if (n >= 15) {
        //     ans += (n / 15);
        //     n = n % 15;
        // }

        // if (n >= 10) {
        //     ans += (n / 10);
        //     n = n % 10;
        // }

        // if (n >= 6) {
        //     ans += (n / 6);
        //     n = n % 6;
        // }

        // if (n >= 3) {
        //     ans += (n / 3);
        //     n = n % 3;
        // }

        // if (n >= 1) {
        //     ans += (n / 1);
        //     n = n % 1;
        // }

        // ll int lowest = 1000000008;

        // for (auto it : answers) {
        //     lowest = min(lowest, it);
        // }

        cout << ans << endl;

    }


    return 0;
}