#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, cost = 0, current = 1;
    cin >> n >> m;

    vector<ll int> a(m, 0);

    for (ll int i = 0; i < m; i++) {
        cin >> a[i];
    }

    for (auto it : a) {
        if (it >= current) {
            cost += (it - current);
        } else {
            cost += (n + (it - current));
        }
        current = it;
    }

    cout << cost << endl;

    return 0;
}