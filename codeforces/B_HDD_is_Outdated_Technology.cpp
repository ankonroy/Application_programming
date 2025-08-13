#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t, temp, time = 0;
    map<ll int, ll int> mp;
    cin >> t;

    for (ll int i = 1; i <= t; i++) {
        cin >> temp;
        mp[temp] = i;
    }

    for (ll int i = 1; i < t; i++) {
        time += abs(mp[i] - mp[i + 1]);
    }

    cout << time << endl;

    return 0;
}