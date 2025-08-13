#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, temp;
    cin >> n >> m;

    multiset<ll int> mst;

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        mst.insert(temp);
    }

    for (ll int i = 0; i < m; i++) {
        cin >> temp;

        auto it = mst.upper_bound(temp);

        if (it == mst.begin()) {
            cout << -1 << endl;
        } else {
            cout << *(--it) << endl;
            mst.erase(it);
        }
    }

    return 0;
}