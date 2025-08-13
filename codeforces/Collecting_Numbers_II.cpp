#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m;
    cin >> n, m;

    pair<ll int, ll int> temp;

    vector<pair<ll int, ll int>> a, b;

    for (ll int i = 0; i < n; i++) {
        cin >> temp.first;
        temp.second = i + 1;

        a.push_back(temp);
        b.push_back(temp);
    }

    sort(a.begin(), a.end());

    ll int count = 1, pos = a[0].second;
    for (ll int i = 0; i < n; i++) {
        if (a[i].second < pos) count++;
        pos = a[i].second;
    }

    for (ll int i = 0; i < m; i++) {
        ll int x, y;
        cin >> x >> y;

        ll int vx = b[x - 1].first, vy = b[y - 1].first;

        

    }



    return 0;
}