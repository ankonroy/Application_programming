#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp, card_type = 0;
    cin >> n;

    vector<ll int> a(n);
    map<ll int, ll int> mp;

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        mp[temp]++;

        if (mp[temp] == 1) card_type++;
    }

    if (card_type > 2) {
        cout << "NO" << endl;
        return 0;
    }

    ll int one = 0, two = 0, nc1 = 0, nc2 = 0, show1, show2;

    for (auto it : mp) {
        if (one > two) {
            two += it.second;
            show2 = it.first;
            nc2++;
        } else {
            one += it.second;
            show1 = it.first;
            nc1++;
        }
    }

    if (one == two && nc1 == nc2) {
        cout << "YES" << endl;
        cout << show1 << " " << show2 << endl;
    } else {
        cout << "NO" << endl;
    }



    return 0;
}