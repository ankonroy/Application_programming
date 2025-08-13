#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(pair<ll int, ll int> a, pair<ll int, ll int> b) {
    return a.first > b.first;
}

int main() {
    ll int n, x;
    cin >> n >> x;

    vector<pair<ll int, ll int>> a;
    pair<ll int, ll int> temp;

    for (ll int i = 0; i < n; i++) {
        cin >> temp.first;
        temp.second = i;

        a.push_back(temp);
    }

    sort(a.begin(), a.end());

    // for (auto it : a) cout << it.first << " ";
    for (ll int i = 0, j = a.size() - 1; i < j;) {
        if (a[i].first + a[j].first < x) {
            i++;
        } else if (a[i].first + a[j].first > x) {
            j--;
        } else {
            cout << a[i].second + 1 << " " << a[j].second + 1 << "\n";
            return 0;
        }
    }

    cout << "IMPOSSIBLE" << "\n";

    return 0;
}