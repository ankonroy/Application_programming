#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string str;
        cin >> str;

        vector<ll int> left(n + 1), right(n + 1), answers;
        map<char, ll int> mp;

        for (auto it : str) mp[it]++;
        
        ll int lzero = 0, lone = 0, rzero = mp['0'], rone = mp['1'];

        if (lzero >= lone && rzero <= rone) {
            answers.push_back(0);
        }

        for (ll int i = 0; i <= n; i++) {
            if (str[i] == '0') {
                lzero++;
                rzero--;
            } else {
                lone++;
                rone--;
            }

            if (lzero >= lone && rzero <= rone) {
                answers.push_back(i + 1);
            }
        }

        ll int val = 2 * n, ans;

        for (auto it : answers) {
            if (val > abs(n - it * 2)) {
                val = abs(n - it * 2);
                ans = it;
            }
        }

        cout << ans << endl;

        // for (ll int i = 0; i < n; i++) {
        //     if (str[i] == '0') {
        //         left[i + 1] = left[i];
        //     } else {
        //         left[i + 1] = left[i] + 1;
        //     }
        // }

        // for (ll int i = n - 1; i >= 0; i--) {
        //     if (str[i] == '0') {
        //         right[i] = right[i + 1];
        //     } else {
        //         right[i] = right[i + 1] + 1;
        //     }
        // }

        // ll int pos = 0, val = (left[0] + right[1]);

        // ll int i = 0;

        // for (; i < n; i++) {
        //     if (left[i] + right[i] > val) {
        //         val = left[i] + right[i + 1];
        //         pos = i;
        //     }
        // }

        // cout << i << endl;


    }

    return 0;
}