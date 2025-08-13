#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string str, ans = "";
        stack<ll int> lower, upper;

        cin >> str;

        for (ll int i = 0; i < str.size(); i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                if (str[i] == 'B' && !upper.empty()) {
                    str[upper.top()] = ' ';
                    // str[i] = ' ';
                    upper.pop();
                } else if (str[i] == 'B' && upper.empty()) {
                    continue;
                } else {
                    upper.push(i);
                }
            } else {
                if (str[i] == 'b' && !lower.empty()) {
                    str[lower.top()] = ' ';
                    lower.pop();
                } else if (str[i] == 'B' && lower.empty()) {
                    continue;
                } else {
                    lower.push(i);
                }
            }
        }

        for (auto it : str) {
            // if (((it >= 'A' && it >= 'B') || (it >= 'a' && it >= 'b')) && it != 'b' && it != 'B') {
            //     ans += it;
            // }

            if (it == ' ' || it == 'B' || it == 'b') continue;

            ans += it;

        }

        cout << ans << endl;
    }

    return 0;
}