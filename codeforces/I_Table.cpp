#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m;
    cin >> n >> m;

    vector<ll int> temp(m), x, y;
    vector<vector<ll int>> mat;

    for (ll int i = 0; i < n; i++) {
        for (ll int j = 0; j < m; j++) {
            cin >> temp[j];
            if (temp[j]) x.push_back(i), y.push_back(j);
        }
        mat.push_back(temp);
    }

    for (ll int i = x.size() - 1; i >= 0; i--) {
        if (x[i] == 0 || x[i] == n - 1) {
            cout << 2 << endl;
            return 0;
        } else if (y[i] == 0 || y[i] == m - 1) {
            cout << 2 << endl;
            return 0;
        }
    }

    cout << 4 << endl;

    return 0;
}