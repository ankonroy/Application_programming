#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    vector<ll int> temp(1001);
    vector<vector<ll int>> mat(1001, temp);

    for (ll int i = 1; i <= 1000; i++) {
        for (ll int j = i; j <= 1000; j++) {
            mat[i][j] = __gcd(i, j);
            mat[j][i] = mat[i][j];
        }
    }

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        // map<ll int, vector<ll int>> mp;
        map<ll int, ll int> mp;
        set<ll int> st;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]] = i;
            st.insert(a[i]);
        }

        ll int highest = -1;
        vector<ll int> vec(st.begin(), st.end());

        // for (ll int i = n - 1; i >= 1; i--) {
        //     for (ll int j = i; j >= 0; j--) {
        //         if (i + j + 2 < highest) break;
        //         if (mat[a[i]][a[j]] == 1) {
        //             highest = max(highest, i + j + 2);
        //         }
        //     }
        // }

        // for (auto it : mp) {
        //     cout << it.first << " " << it.second << endl;
        // }

        // cout << endl;

        for (ll int i = vec.size() - 1; i >= 0; i--) {
            for (ll int j = i; j >= 0; j--) {
                if (mat[vec[i]][vec[j]] == 1) {
                    // highest = (mp[vec[i]][mp[vec[i]].size() - 1] + mp[vec[j]][mp[vec[j]].size() - 1], highest);
                    highest = max(mp[vec[i]] + mp[vec[j]] + 2, highest);

                }
            }
        }

        cout << highest << endl;
    }

    return 0;
}