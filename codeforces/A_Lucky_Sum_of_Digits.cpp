#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    map<ll int, ll int> mp;

    mp[1] = 1;
    mp[2] = 2;
    mp[3] = 3;
    mp[4] = 0;
    mp[5] = 1;
    mp[6] = 2;

    ll int seven = n / 7, rem = n % 7, four;

    if (mp[rem] > seven) {
        cout << -1 << endl;
    } else {
        seven -= mp[rem];
        rem += (mp[rem] * 7);
        four = rem / 4;

        string ans = "";

        for (ll int i = 0; i < four; i++) cout << 4;
        for (ll int i = 0; i < seven; i++) cout << 7;

        // while (--seven) {
        //     ans += '7';
        // }

        cout << ans << endl;        
    }

    return 0;
}