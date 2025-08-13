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
        map<ll int, bool> mp;
        set<ll int> st;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll int right = 0, start = 0;

        for (ll int i = n - 1; i >= 0; i--) {
            for (ll int j = i + 1 - right; j >= start; ) {
                if (a[start] + start + 1 == a[i] + j) {
                    start++;
                    right++;
                    st.insert(a[i] + j);
                    j--;
                    continue;
                }

                if (!mp[a[i] + j]) {
                    mp[a[i] + j] = true;
                    st.insert(a[i] + j);
                    j--;
                    break;
                }
            }
        }

        vector<ll int> ans(st.begin(), st.end());

        for (ll int i = ans.size() - 1; i >= 0; i--) {
            cout << ans[i] << " ";
        }

        cout << endl;
    }

    return 0;
}