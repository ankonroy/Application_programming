#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, m;
        cin >> n >> k >> m;
        map<char, ll int> mp;
        bool flag = true;

        string str;

        cin >> str;

        for (auto it : str) {
            mp[it]++;
        }

        for (ll int i = 0; i < k; i++) {
            if (mp['a' + i] < n) {
                string ans = "";
                for (ll int j = 0; j < k; j++) {
                    ans += ('a' + i);
                }
                cout << "NO" << endl;
                cout << ans << endl;
                flag = false;
                break;
            }
        }

        ll int first = 0
        for (ll int i = 0; i < ) {
            
        }

        if (flag) cout << "YES" << endl;
    }

    return 0;
}