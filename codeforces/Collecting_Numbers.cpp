#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    pair<ll int, ll int> temp;

    vector<pair<ll int, ll int>> a;

    for (ll int i = 0; i < n; i++) {
        cin >> temp.first;
        temp.second = i + 1;

        a.push_back(temp);
    }

    sort(a.begin(), a.end());

    ll int count = 1, pos = a[0].second;
    for (ll int i = 0; i < n; i++) {
        if (a[i].second < pos) count++;
        pos = a[i].second;
    }

    // if (count == 0 || count == n - 1) count++;

    cout << count << "\n";

    return 0;
}