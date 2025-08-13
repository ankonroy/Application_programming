#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n), ans;
        set<ll int> st;
        map<ll int, vector<ll int>> mp;
        
        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll int i = 0; i < n; i++) {
            a[i] = a[i] % k == 0? k : a[i] % k;
            st.insert(a[i]);
            mp[a[i]].push_back(i + 1);
        }

        vector<ll int> vc(st.begin(), st.end());

        for (ll int i = vc.size() - 1; i >= 0; i--) {
            for (auto it : mp[vc[i]]) {
                cout << it << " ";
            }
        }

        cout << endl;
        
    }

    return 0;
}