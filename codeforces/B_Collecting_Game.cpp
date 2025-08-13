#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;

        cin >> n;

        vector<pair<ll int, ll int>> a;
        pair<ll int, ll int> temp;
        vector<ll int> prefix(n, 0), answer(n, 0);

        for (ll int i = 0; i < n; i++) {
            cin >> temp.first;
            temp.second = i;
            a.push_back(temp);
        }

        sort(a.begin(), a.end());

        // for (auto it : a) cout << it.first << " ";
        // cout << endl;

        prefix[0] = a[0].first;

        for (ll int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + a[i].first;
        }

        // for (auto it : prefix) cout << it << " ";
        // cout << endl;

        stack<int> stk;

        for (ll int i = n - 2; i >= 0; i--) {
            if (prefix[i] < a[i + 1].first) {
                stk.push(i);
            }
        }

        // while (!stk.empty()) {
        //     cout << stk.top() << " ";
        //     stk.pop();
        // }
        

        for (ll int i = 0; i < n; i++) {
            if (!stk.empty()) {
                answer[a[i].second] = stk.top();
                if (i == stk.top()) stk.pop();
            } else {
                answer[a[i].second] = n - 1;
            }
        }

        for (auto it : answer) {
            cout << it << " ";
        }

        cout << endl;

    }

    return 0;
}