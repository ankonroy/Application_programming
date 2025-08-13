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

        vector<ll int> minimized(st.begin(), st.end());

        if (minimized.size() == 1) {
            cout << "Alice" << endl;
        } else if (minimized.size() == 2) {
            if (minimized[0] > 1) {
                cout << "Alice" << endl;
            } else {
                cout << "Bob" << endl;
            }
        } else {
            bool alter = false;
            bool ensure = minimized.size() % 2;

            if (minimized[0] > 1) alter = true;

            for (ll int i = 1; i < minimized.size() - 1; i++) {
                if (minimized[i] - minimized[i - 1] > 1) {
                    if (i % 2 == 0) {
                        ensure = 1;
                    }
                    break;
                }
            }

            if (alter) {
                cout << "Alice" << endl;
            } else {
                if (ensure) {
                    cout << "Alice" << endl;
                } else {
                    cout << "Bob" << endl;
                }
            }
        }
    }

    return 0;
}