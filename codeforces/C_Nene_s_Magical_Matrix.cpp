#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        ll int sum = 0;

        for (ll int i = 1; i <= n; i++) {
            for (ll int j = 1; j <= n; j++) {
                sum += max(i, j);
            }
        }

        cout << sum << " " << 2 * n << endl;

        for (ll int i = 1; i <= n; i++) {
            cout << 1 << " " << i << " ";
            for (ll int j = n; j >= 1; j--) cout << j << " ";
            cout << endl;

            cout << 2 << " " << i << " ";
            for (ll int j = n; j >= 1; j--) cout << j << " ";
            cout << endl;
        }

        // cout << endl;

        // vector<ll int> temp(n);
        // vector<vector<ll int>> mat(n, temp);

        // ll int num = n, op = 0;

        // while (num > 0) {
        //     for (ll int i = 0; i < num; i++) {
        //         for (ll int j = 0; j < n; j++) {
        //             mat[i][j] = j + 1;
        //         }
        //     }

        //     op += num;
        //     num /= 2;

        //     if (num <= 0) break;

        //     for (ll int i = 0; i < num; i++) {
        //         for (ll int j = 0; j < n; j++) {
        //             mat[j][i] = j + 1;
        //         }
        //     }

        //     op += num;
        //     num /= 2;
        // }

        // ll int sum = 0;
        // num = n;

        // for (auto row : mat) {
        //     for (auto it : row) {
        //         sum += it;
        //     }
        // }

        // cout << sum << " " << op << endl;

        // while (num > 0) {
        //     for (ll int i = 0; i < num; i++) {
        //         cout << 1 << " " << i + 1 << " ";
                
        //         for (ll int j = 1; j <= n; j++) cout << j << " ";
        //         cout << endl;
        //     }

        //     num /= 2;

        //     if (num <= 0) break;

        //     for (ll int i = 0; i < num; i++) {
        //         cout << 2 << " " << i + 1 << " ";
                
        //         for (ll int j = 1; j <= n; j++) cout << j << " ";
        //         cout << endl;
        //     }

        //     num /= 2;
        // }


    }

    return 0;
}