#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, u, v;
        cin >> n;

        map<int, int> mp;

        for (int i = 0; i < n - 1; i++) {
            cin >> u >> v;
            mp[u]++;
            mp[v]++;
        }

        ll int count = 1;

        for (auto it : mp) {
            if (it.second == 1) count++;
        }

        cout << count / 2 << endl;
    }

    return 0;
}