#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(pair<ll int, ll int> a, pair<ll int, ll int> b) {
    return a.second < b.second;
}

int main() {
    ll int n;
    cin >> n;

    pair<ll int, ll int> temp;
    vector<pair<ll int, ll int>> a;

    for (ll int i = 0; i < n; i++) {
        cin >> temp.first;
        cin >> temp.second;
        a.push_back(temp);
    }

    sort(a.begin(), a.end(), cmp);

    ll int maxlen = 1, last = a[0].second;

    for (ll int i = 0; i < n; i++) {
        bool flag = true;

        if (a[i].first >= last) {
            maxlen++;
            last = a[i].second;
        }

    }
    
    cout << maxlen << "\n";

    return 0;
}