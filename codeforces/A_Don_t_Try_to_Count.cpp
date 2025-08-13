#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        ll int count = 0;

        while(x.size() < s.size()) {
            x += x;
            count++;
        }

        bool ans;

        for (ll int i = 0; i <= x.size() - s.size(); i++) {
            ans = true;
            for (ll int x_idx = i, s_idx = 0; s_idx < m; s_idx++, x_idx++) {
                if (x[x_idx] != s[s_idx]) {
                    ans = false;
                    break;
                }
            }

            if (ans) {
                break;
            }
        }

        if (!ans) {
            count++;
            x += x;
            for (ll int i = 0; i <= x.size() - s.size(); i++) {
                ans = true;
                for (ll int x_idx = i, s_idx = 0; s_idx < m; s_idx++, x_idx++) {
                    if (x[x_idx] != s[s_idx]) {
                        ans = false;
                        break;
                    }
                }

                if (ans) {
                    break;
                }
            }
        }

        

        if (ans) {
            cout << count << endl;
        } else {
            cout << -1 << endl;
        }
    }

    return 0;
}   