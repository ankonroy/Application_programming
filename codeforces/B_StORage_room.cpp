#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, temp, d, one, two, three, four;
        vector<vector<ll int>> mat = {};
        vector<ll int> temp_vec = {};
        vector<ll int> pass = {};

        cin >> n;

        if (n == 1) {
            cin >> temp;
            cout << "YES" << endl;
            cout << 7 << endl;
            continue;
        } 

        bool zero = true;

        for (int i = 0; i < n; i++) {
            temp_vec = {};
            d = 1073741823;
            for (int j = 0; j < n; j++) {
                // if (i == j) {
                //     cin >> temp;
                // } else if (i != j && ((i == 0 && j == 1) || (i != 0 && j == 0))) {
                //     cin >> temp;
                //     d = temp;
                // } else {
                //     cin >> temp;
                //     d = d & temp;
                // }
                cin >> temp;
                if (i != j) d &= temp;
                temp_vec.push_back(temp);
                // if (temp != 0) zero = false;
            }
            mat.push_back(temp_vec);
            pass.push_back(d);
        }

        bool flag;

        // for (int i = 0; i < n; i++) {
        //     flag = true;
        //     for (int j = 0; j < n; j++) {
        //         if (flag && i != j) {
        //             d = mat[i][j];
        //             flag = false;
        //             // cout << mat[i][j] << " ";
        //         } else if (i != j) {
        //             d = d & mat[i][j];
        //             // cout << mat[i][j] << " ";
        //         }
        //     }
        //     pass.push_back(d);
        //     // cout << endl;
        // }

        flag = false;

        // for (auto it : pass) {
        //     if (it != 0) {
        //         flag = !flag;
        //         break;
        //     }
        // }

        // if (zero) flag = true;

        // if (flag) {
        //     cout << "YES" << endl;
        //     for (auto it : pass) {
        //         cout << it << " " ;
        //     }
        //     cout << endl;
        // } else {
        //     cout << "NO" << endl;
        // }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && (mat[i][j] != (pass[i] | pass[j]))) {
                    flag = true;
                    cout << "NO" << endl;
                    break;
                }
            }
            if (flag) break;
        }

        if (flag) continue;

        cout << "YES" << endl;

        for (auto it : pass) {
            cout << it << " ";
        }

        cout << endl;

    }

    return 0;
}