#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, ans = 0;
        string str;
        stack<char> stk;

        cin >> n >> str;

        for (auto it : str) {
            if (it == '(') {
                stk.push(it);
            } else {
                if (stk.empty()) {
                    ans++;
                } else {
                    stk.pop();
                }
            }
        }

        cout << ans << endl;
    }

    return 0;
}