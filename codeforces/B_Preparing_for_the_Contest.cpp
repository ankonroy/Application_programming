#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, temp;
        vector<ll int> list = {};

        cin >> n >> k;

        for (int i = 1; i <= n; i++) {
            list.push_back(i);
        }

        sort(list.begin(), list.end());
        sort(list.begin() + k, list.end(), greater<int>());

        for (auto it : list) {
            cout << it << " ";
        }

        cout << endl;
    }

    return 0;
}