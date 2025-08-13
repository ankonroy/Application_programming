#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(pair<ll int, ll int> a, pair<ll int, ll int> b) {
    if (a.first == b.first) {
        return a.second < b.second;
    } else {
        return a.first > b.first;
    }
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, h;

        cin >> n >> m >> h;

        vector<ll int> row(m);
        vector<vector<ll int>> mat;

        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < m; j++) {
                cin >> row[j];
            }
            sort(row.begin(), row.end());
            mat.push_back(row);
        }

        // for (ll int i = 0; i < n; i++) {
        //     sort(mat[i]. begin(), mat[i].end());
        // }

        // for (auto row : mat) {
        //     for (auto it : row) cout << it << " ";
        //     cout << endl;
        // }

        vector<pair<ll int, ll int>> vec;

        for (ll int i = 0; i < n; i++) {
            ll int point = 0, penalty = 0;
            pair<ll int, ll int> temp;
            for (ll int j = 1; j < m; j++) {
                mat[i][j] = mat[i][j] + mat[i][j - 1];
            }

            for (ll int j = 0; j < m; j++) {
                if (mat[i][j] <= h) {
                    point++;
                    penalty += mat[i][j];
                }
            }

            temp.first = point;
            temp.second = penalty;

            vec.push_back(temp);
        }

        pair<ll int, ll int> rudlof;
        rudlof.first = vec[0].first;
        rudlof.second = vec[0].second;


        // for (auto it : vec) {
        //     cout << it.first << " " << it.second << endl;
        // }
        sort(vec.begin(), vec.end(), cmp);
        
        // for (auto it : vec) {
        //     cout << it.first << " " << it.second << endl;
        // }

        ll int pos;

        for (ll int i = 0; i < vec.size(); i++) {
            if (rudlof.first == vec[i].first && rudlof.second == vec[i].second) {
                pos = i + 1;
                break;
            }
        }

        cout << pos << endl;


    }

    return 0;
}