#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        vector<ll int> temp(m);
        vector<vector<ll int>> chessboard;
        vector<vector<ll int>> chessboard_sum;
        // vector<vector<pair<ll int, ll int>>> chessboard_sum;
        pair<ll int, ll int> temp_pair;

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < m; j++) {
                cin >> temp[j];
            }
            chessboard.push_back(temp);
            chessboard_sum.push_back(temp);
        }

        

        for (ll int j = 0, i = 0; j < m; j++) {
            ll int sum = 0, a = i, b = j;
            while (b < m && a < n && a >= 0 && b >= 0) {
                sum += chessboard[a][b];
                a++;
                b++;
            }

            a = i, b = j;

            while (b < m && a < n) {
                chessboard_sum[a][b] = sum;
                a++;
                b++;
            }
        }

        for (ll int j = 0, i = 1; i < n; i++) {
            ll int sum = 0, a = i, b = j;
            while (b < m && a < n && a >= 0 && b >= 0) {
                sum += chessboard[a][b];
                a++;
                b++;
            }

            a = i, b = j;

            while (b < m && a < n) {
                chessboard_sum[a][b] = sum;
                a++;
                b++;
            }
        }

        

        for (ll int j = m - 1, i = 0; j >= 0; j--) {
            ll int sum = 0, a = i, b = j;
            while (b < m && a < n && a >= 0 && b >= 0) {
                sum += chessboard[a][b];
                a++;
                b--;
            }

            a = i, b = j;

            while (b < m && a < n && a >= 0 && b >= 0) {
                chessboard_sum[a][b] += sum;
                a++;
                b--;
            }
        }

        for (ll int j = m - 1, i = 1; i < n; i++) {
            ll int sum = 0, a = i, b = j;
            while (b < m && a < n && a >= 0 && b >= 0) {
                sum += chessboard[a][b];
                a++;
                b--;
            }

            a = i, b = j;

            while (b < m && a < n && a >= 0 && b >= 0) {
                chessboard_sum[a][b] += sum;
                a++;
                b--;
            }
        }

        // for (auto it : chessboard_sum) {
        //     for (auto it2 : it) cout << it2 << " ";
        //     cout << endl;
        // }

        ll int highest = chessboard_sum[0][0] - chessboard[0][0];

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < m; j++) {
                if (highest < chessboard_sum[i][j] - chessboard[i][j]) {
                    highest = chessboard_sum[i][j] - chessboard[i][j];
                }
            }
            // chessboard.push_back(temp);
        }

        cout << highest << endl;

        
    }

    return 0;
}