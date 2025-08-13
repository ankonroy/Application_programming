#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string str;
        cin >> str;

        map<char, ll int> mp;

        for (auto it : str) {
            mp[it]++;
        }

        if (mp['A'] > mp['B']) {
            cout << 'A' << endl;
        } else {
            cout << 'B' << endl;
        }
    }

    return 0;
}