#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<vector<ll int>> mat;
        vector<ll int> temp(n);
        char ch;

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < n; j++) {
                cin >> ch;
                temp[j] = ch - 'a' + 1;
            }
            mat.push_back(temp);
        }

        ll int ans = 0;

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0, k = n - 1; j < n && k >= 0; j++, k--) {
                ans += abs(mat[i][j] - mat[k][i]);
                mat[i][j] = max(mat[i][j], mat[k][i]);
                mat[k][i] = max(mat[i][j], mat[k][i]);
            }
        }

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0, k = n - 1; j < n && k >= 0; j++, k--) {
                ans += abs(mat[i][j] - mat[k][i]);
                mat[i][j] = max(mat[i][j], mat[k][i]);
                mat[k][i] = max(mat[i][j], mat[k][i]);
            }
        }

        cout << ans << endl;
    }

    return 0;
}