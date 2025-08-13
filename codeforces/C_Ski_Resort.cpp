#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, q;
        cin >> n >> k >> q;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // for (auto it : a) {
        //     cout << it << " ";
        // }

        // cout << q << endl;


        ll int subArryLen = 0;
        vector<ll int> subArryLens;

        for (auto it : a) {
            if (it <= q) {
                subArryLen++;
            } else {
                // cout << subArryLen << endl;
                subArryLens.push_back(subArryLen);
                subArryLen = 0;
            }
        }

        subArryLens.push_back(subArryLen);
        
        ll int ans = 0;

        for (auto it : subArryLens) {
            if (it >= k) {
                ll int num = it - k + 1;
                ans += (((num + 1) * num) / 2);
                // ans += it;
            }
            // cout << it << " ";
        }

        // cout << endl;

        cout << ans << endl;
    }

    return 0;
}