#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, x;
        cin >> n >> m >> x;

        queue<ll int> que;
        que.push(x);
        set<ll int> st;

        for (ll int i = 0; i < m; i++) {
            ll int c;
            char ch;
            st = {};

            cin >> c >> ch;

            if (ch == '0') {
                while (!que.empty()) {
                    ll int temp = que.front() + c;
                    if (temp > n) {
                        // ll int res = (temp / n);
                        // temp += ((res + 1) * n);
                        temp = temp % n;
                    }
                    st.insert(temp);
                    que.pop();
                    // st.insert(que.front() + c);
                    // que.pop();
                }
            } else if (ch == '1') {
                while (!que.empty()) {
                    ll int temp = que.front() - c;
                    if (temp <= 0) {
                        ll int res = (temp / n);
                        temp += ((res + 1) * n);
                    }
                    st.insert(temp);
                    que.pop();
                }
            } else if (ch == '?') {
                while (!que.empty()) {
                    ll int temp = que.front() - c;
                    if (temp <= 0) {
                        ll int res = (temp / n);
                        temp += ((res + 1) * n);
                    }
                    st.insert(temp);
                    // que.pop();
                    temp = que.front() + c;
                    if (temp > n) {
                        // ll int res = (temp / n);
                        // temp += ((res + 1) * n);
                        temp = temp % n;
                    }
                    st.insert(temp);
                    // st.insert(que.front() - c);
                    que.pop();
                }
            }

            for (auto it : st) {
                que.push(it);
            }
        }

        vector<ll int> vec(st.begin(), st.end());

        cout << vec.size() << endl;

        for (auto it : vec) {
            cout << it << " ";
        }

        cout << endl;

    }

    return 0;
}