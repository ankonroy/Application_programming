#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, c, d;
        cin >> n >> c >> d;

        vector<ll int> temp(n), b(n * n);
        vector<vector<ll int>> mat(n, temp);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n * n; i++) {
            cin >> b[i];
            mp[b[i]]++;
        }

        ll int minimum = b[0];

        for (auto it : b) minimum = min(it, minimum);
        mat[0][0] = minimum;

        for (ll int i = 1; i < n; i++) {
            mat[0][i] = mat[0][i - 1] + d;
        }

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 1; j < n; j++) {
                mat[j][i] = mat[j - 1][i] + c;
            }
        }

        bool flag = true;

        for (auto row : mat) {
            for (auto it : row) {
                mp[it]--;
            }
        }

        for (auto it : mp) {
            if (it.second != 0) flag = false;
        }

        if (flag) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }



    }

    return 0;
}