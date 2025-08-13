#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, num = 1;
        cin >> n;

        if (n == 2) {
            cout << -1 << endl;
            continue;
        }

        vector<ll int> row(n, 0);
        vector<vector<ll int>> matrix;

        for (ll int  i = 0; i < n; i++) {
            matrix.push_back(row);
        }

        for (ll int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                for (ll int j = 0; j < n; j += 2) {
                    matrix[i][j] = num;
                    num++;
                }
            } else {
                for (ll int j = 1; j < n; j += 2) {
                    matrix[i][j] = num;
                    num++;
                }
            }
        }

        for (ll int i = 0; i < n; i++) {
            if (i % 2 == 1) {
                for (ll int j = 0; j < n; j += 2) {
                    matrix[i][j] = num;
                    num++;
                }
            } else {
                for (ll int j = 1; j < n; j += 2) {
                    matrix[i][j] = num;
                    num++;
                }
            }
        }

        for (auto row : matrix) {
            for (auto e : row) {
                cout << e << " ";
            }
            cout << endl;
        }

        

    }

    return 0;
}