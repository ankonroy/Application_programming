#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        // if (n == 1) {
        //     ll int one;
        //     cin >> one;
        //     char ch;
        //     cin >> ch;
        //     cout << (one % m) << endl;
        //     continue;
        // }

        vector<ll int> a(n), ans;

        ll int product = 1;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        string str;
        cin >> str;

        ll int l = 0, r = n - 1;

        for (auto it : str) {
            if (it == 'L') {
                l++;
            } else {
                r--;
            }
        }

        // cout << l << " " << r << endl;

        for (ll int i = n - 1; i >= 0; i--) {
            if (str[i] == 'L') {
                l--;
                product *= a[l];
                product = product % m == 0? m : product % m;
                ans.push_back(product);
            } else {
                r++;
                product *= a[r];
                product = product % m == 0? m : product % m;
                ans.push_back(product);
            }
        }

        // for (auto it : ans) cout << it % m << " ";
        for (ll int i = ans.size() - 1; i >= 0; i--) {
            cout << ans[i] % m << " ";
        }
        cout << endl;        
    }

    return 0;
}