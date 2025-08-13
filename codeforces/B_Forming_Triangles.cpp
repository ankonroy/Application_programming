#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll int fact(ll int a) {
    ll int res = 1;
    while(a > 0) {
        res *= a;
        a--;
    }
    return res;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, count = 0;
        cin >> n;

        vector<ll int> a(n);
        set<ll int> st;
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
            st.insert(a[i]);
        }

        // cout << fact(5) << " ";
        ll int third = 0;

        // for (auto it : st) {
        //     if (mp[it] >= 2) {
        //         // count += (fact(mp[it]) / ((fact(mp[it] - 2)) * fact(2))) * (third);
        //         count += ((fact(mp[it]) / fact(mp[it] - 2)) / fact(2)) * (third);
        //     }
        //     if (mp[it] >= 3) {
        //         // count += (fact(mp[it]) / ((fact(mp[it] - 3)) * fact(3)));
        //         count += ((fact(mp[it]) / fact(mp[it] - 3)) / fact(3));
        //     }
        //     third += mp[it];
        // }

        for (auto it : mp) {
            if (it.second >= 3) {
                count += (it.second) * (it.second - 1) * (it.second - 2) / 6;
            }

            if (it.second >= 2) {
                count += (it.second) * (it.second - 1) * third / 2;
            }
            third += it.second;
        }

        cout << count << endl;


    }

    return 0;
}