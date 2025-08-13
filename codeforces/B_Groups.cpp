#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        // vector<ll int> days = {0, 0, 0, 0, 0};

        // ll int n, temp;
        // cin >> n;
        // vector<vector<ll int>> survey(n, days);

        // for (ll int i = 0; i < n; i++) {
        //     for (ll int j = 0; j < 5; j++) {
        //         cin >> temp;
        //         days[j] += temp;
        //         survey[i][j] = temp;
        //     }
        // }

        // for (auto rows : survey) {
        //     for (auto it : rows) {
        //         cout << it << " ";
        //     }
        //     cout << endl;
        // }

        // // cout << endl;

        // vector<ll int> count;

        // for (ll int j = 0; j < 5; j++) {
        //     if (days[j] >= (n / 2)) count.push_back(j);
        //     // cout << it << " ";
        // }

        // bool flag = false;

        // ll int common, col1, col2;


        // for (ll int i = 0; i < count.size(); i++) {
        //     for (ll int j = i + 1; j < count.size(); j++) {
        //         common = 0;
        //         col1 = count[i], col2 = count[j];
        //         for (ll int k = 0; k < n; k++) {
        //             if (survey[k][col1] == survey[k][col2] && survey[k][col1] == 1) common++;
        //         }

        //     }

        // }

        // if (count >= 2) {
        //     cout << "YES" << endl;
        // } else {
        //     cout << "NO" << endl;
        // }

        ll int n;
        cin >> n;

        vector<ll int> temp(5);
        vector<vector<ll int>> survey(n, temp);

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < 5; j++) {
                cin >> survey[i][j];
            }
        }

        // for (auto rows : survey) {
        //     for (auto it : rows) {
        //         cout << it << " ";
        //     }
        //     cout << endl;
        // }
        // cout << endl;

        bool flag = false;

        for (ll int i = 0; i < 5; i++) {
            for (ll int j = i + 1; j < 5; j++) {
                ll int common = 0, count1 = 0, count2 = 0;
                for (ll int k = 0; k < n; k++) {
                    if (survey[k][i] == survey[k][j] && survey[k][i] == 1) common++;
                    count1 += survey[k][i];
                    count2 += survey[k][j];
                }

                if (count1 + count2 - common == n && count1 >= n / 2 && count2 >= n / 2) {
                    flag = true;
                    break;
                }
                if (flag) break;
            }
            if (flag) break;
        }

        if (flag) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }   

    return 0;
}