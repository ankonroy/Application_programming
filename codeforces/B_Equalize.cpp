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
        set<ll int> st;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            st.insert(a[i]);
        }

        vector<ll int> b(st.begin(), st.end());

        ll int first = 0, second = 1, ans = 1;

        while (second < b.size()) {
            if (b[second] - b[first] >= 1 && b[second] - b[first] <= n - 1) {
                second++;
            } else {
                first++;
                if (first == second) second++;
            }
            ans = max(ans, second - first);
        }

        cout << ans << endl;

    }

    return 0;
}