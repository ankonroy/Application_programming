#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        vector<vector<ll int>> vec;
        vector<ll int> temp(m);

        bool zero = false;

        ll int total = 0, smallest = 101, negNum = 0;

        for (ll int j = 0; j < n; j++) {
            for (ll int i = 0; i < m; i++) {
                cin >> temp[i];
                if (temp[i] == 0) zero = true;
                if (temp[i] < 0) negNum++;
                total += abs(temp[i]);
                smallest = min(abs(temp[i]), smallest);
            }
            vec.push_back(temp);
        }

        if (zero || (negNum % 2 == 0)) {
            cout << total << endl;
        } else {
            cout << total - (smallest * 2) << endl;
        }
    }

    return 0;
}  