#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        unordered_map<ll int, ll int> mp;
        unordered_map<ll int, stack<ll int>> mp_que;
        set<ll int> st;
        string ans = "";

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
            mp_que[a[i]].push(i);
            ans += ' ';
            st.insert(a[i]);
        }

        vector<ll int> vec(st.begin(), st.end());

        char ch = 'a';

        for (ll int j = vec.size() - 1; j >= 0; j--) {
            ll int it = vec[j];
            while (mp[it]) {
                ll int cmp = it;
                bool used = false;
                for (ll int i = n - 1; i >= 0; i--) {
                    if (cmp == a[i] && ans[i] == ' ') {
                        ans[i] = ch;
                        mp[cmp]--;
                        cmp--;
                        used = true;
                    }
                }
                // while (!mp_que[cmp].empty()) {
                //     if (ans[mp_que[cmp].top()] == ' ') {
                //         ans[mp_que[cmp].top()] = ch;
                //         mp_que[cmp].pop();
                //         cmp--;
                //         used = true;
                //     } else {

                //     }
                // }
                if (used) ch++;
            }
        }


        cout << ans << endl;
    }

    return 0;
}