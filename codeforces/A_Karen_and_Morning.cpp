#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int h, m;
    char ch;
    cin >> h >> ch >> m;

    map<ll int, ll int> mp;

    mp[0] = 0;
    mp[1] = 10;
    mp[2] = 20;
    mp[3] = 30;
    mp[4] = 40;
    mp[5] = 50;
    mp[10] = 1;
    mp[11] = 11;
    mp[12] = 21;
    mp[13] = 31;
    mp[14] = 41;
    mp[15] = 51;
    mp[20] = 2;
    mp[21] = 12;
    mp[22] = 22;
    mp[23] = 32;

    ll ans, min = h * 60 + m;

    vector<ll int> mins;

    for (auto it : mp) {
        mins.push_back(it.first * 60 + it.second);
    }

    mins.push_back(24 * 60);

    for (auto it : mins) {
        if (it >= min) {
            cout << (it - min) << endl;
            break;
        }
    }

    return 0;
}