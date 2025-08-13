#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t, temp, sum = 0;
    vector<ll int> points = {};
    vector<ll int> prizes = {};
    map<ll int, ll int> mp;

    cin >> t;

    while(t--) {
        cin >> temp;
        points.push_back(temp);
    }

    for (ll int i = 0; i < 5; i++) {
        cin >> temp;
        prizes.push_back(temp);
    }

    for (auto it : points) {
        sum += it;
        for (ll int i  = 4; i >= 0;) {
            if (sum >= prizes[i]) {
                mp[prizes[i]] += sum / prizes[i];
                sum %= prizes[i];
            } else {
                i--;
            }
        }
    }

    for (auto it : prizes) {
        cout << mp[it] << " ";
    }

    cout << endl << sum;

    return 0;
}