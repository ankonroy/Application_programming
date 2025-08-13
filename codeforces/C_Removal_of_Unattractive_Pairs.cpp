#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        string str;
        map<char, int> mp;
        ll int mxf = 0;

        cin >> n >> str;

        for (auto it : str) {
            mp[it]++;
            if (mp[it] > mxf) mxf = mp[it];
        }

        if (n < mxf * 2) {
            cout << (mxf * 2 - n) << endl;
        } else {
            cout << n % 2 << endl;
        }

        // for (auto it : mp) {
        //     if ((n % 2 == 0) && (it.second >= n / 2)) {
        //         cout << (2 * n) - it.second;
        //     } else if ((n % 2 == 1) && (it.second >= (n / 2 + 1))) {
        //         cout << 
        //     }
        // }


    }

    return 0;
}