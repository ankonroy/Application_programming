#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        ll int lim = n * k;

        string ans = "";
        bool flag = true;

        for (ll int i = 0, j = 0; i < lim; i++) {
            if (flag) {
                ans += ('a' + j);
                j++;
                if (j == k) flag = false;
            } else {
                j--;
                ans += ('a' + j);
                if (j == 0) flag = true;
            }
        }

        cout << ans << endl;
    }

    return 0;
}