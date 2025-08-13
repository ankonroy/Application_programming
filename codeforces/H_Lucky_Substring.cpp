#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string s;
    cin >> s;

    map<char, ll int> mp;

    for (auto it : s) {
        mp[it]++;
    }

    if (!mp['4'] && !mp['7']) {
        cout << -1 << endl;
        return 0;
    }

    if (mp['4'] < mp['7']) {
        cout << 7 << endl;
    } else {
        cout << 4 << endl;
    }

    return 0;
}