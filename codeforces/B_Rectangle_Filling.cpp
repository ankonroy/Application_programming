#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;
        vector<string> strs(n);

        for (ll int i = 0; i < n; i++) {
            cin >> strs[i];
        }

        map<char, ll int> mp;

        for (auto row : strs) {
            for (auto it : row) mp[it]++;
        }

        if (!mp['W'] || !mp['B']) {
            cout << "YES" << endl;
            continue;
        }

        bool tw = false; 
        bool tb = false; 
        bool bw = false; 
        bool bb = false; 
        bool lw = false; 
        bool lb = false; 
        bool rw = false; 
        bool rb = false;

        for (ll int i = 0; i < m; i++) {
            if (strs[0][i] == 'W') tw = true;
            if (strs[0][i] == 'B') tb = true;
        }

        for (ll int i = 0; i < n; i++) {
            if (strs[i][0] == 'W') lw = true;
            if (strs[i][0] == 'B') lb = true;
        }

        for (ll int i = 0; i < m; i++) {
            if (strs[n - 1][i] == 'W') bw = true;
            if (strs[n - 1][i] == 'B') bb = true;
        }

        for (ll int i = 0; i < n; i++) {
            if (strs[i][m - 1] == 'W') rw = true;
            if (strs[i][m - 1] == 'B') rb = true;
        }

        if ((tw && bw && lw && rw) || (tb && bb && lb && rb)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}